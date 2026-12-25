#!/usr/bin/env python3
# runs dcsplit, but also ends a function wherever another one is known to start.
#
# dcsplit follows the code to find the end of a function, so functions that share a literal pool or
# that are only called through a pointer often end up merged into the one before them.
#
#   python3 tools/split.py 1st_read.yaml

import bisect
import os
import re
import struct
import sys

PATH = os.path.join(os.path.dirname(os.path.abspath(__file__)), "dcsplit", "dcsplit.py")
CALL = "end_func = func_search(func, subseg_end)"

class Starts:
    """addresses (file offsets) where a function probably starts"""

    def __init__(self, g):
        self.g = g
        self.rom = bytes(g["filecontent"])
        self.key = g["key"]
        self.code = [(start, end) for start, end, _ in g["code_intervals"]]
        self.code_end = max(end for _, end in self.code)
        self.data = set()
        for addr in g["data_long_addresses"]:
            self.data.update((addr - self.key, addr - self.key + 2))
        self.data.update(addr - self.key for addr in g["data_short_addresses"])

        found = {addr - self.key for addr in g["label_names"]}
        self.sure = set(found)  # has a name or gets called with bsr
        # pointers in the literal pools and in the data
        pointers = [addr - self.key for addr in g["data_long_addresses"]]
        pointers += range((self.code_end + 3) & ~3, len(self.rom) - 3, 4)
        for offset in pointers:
            if 0 <= offset <= len(self.rom) - 4:
                found.add(struct.unpack_from("<I", self.rom, offset)[0] - self.key)
        # bsr
        for start, end in self.code:
            for offset in range(start, end - 1, 2):
                raw = self.half(offset)
                if raw >> 12 == 0xB and offset not in self.data:
                    target = offset + 4 + ((raw & 0xFFF ^ 0x800) - 0x800) * 2
                    found.add(target)
                    self.sure.add(target)
        self.sure = {a for a in self.sure if 0 < a < self.code_end and a % 2 == 0 and self.is_start(a)}
        self.tail_calls()
        found |= self.sure
        self.found = sorted(a for a in found if 0 < a < self.code_end and a % 2 == 0 and self.is_start(a))

    def tail_calls(self):
        """a bra that crosses the start of another function has to be a tail call"""
        while True:
            sure = sorted(self.sure)
            new = set()
            for start, end in self.code:
                for source, target in self.branches(start, end):
                    low, high = min(source, target), max(source, target)
                    i = bisect.bisect_right(sure, low)
                    if self.half(source) >> 12 == 0xA and i < len(sure) and sure[i] < high and self.is_start(target):
                        new.add(target)
            if not new:
                return
            self.sure |= new

    def half(self, offset):
        return struct.unpack_from("<H", self.rom, offset)[0]

    def is_start(self, offset):
        """the code before it has to end, only padding and data can be in between"""
        if offset in self.data:
            return False
        before = offset - 2
        while before > 2 and (before in self.data or self.half(before) in (0x0009, 0x0000)):
            if before not in self.data and self.ends(before - 2):
                return True  # that nop is a delay slot
            before -= 2
        return before != offset - 2 and before + 2 in self.data or self.ends(before - 2)

    def ends(self, offset):
        raw = self.half(offset)
        # rts, bra, jmp
        return offset not in self.data and (raw == 0x000B or raw >> 12 == 0xA or raw & 0xF0FF == 0x402B)

    def branches(self, start, end):
        """(from, to) of every branch in there, calls and tail calls don't count"""
        for offset in range(start, end - 1, 2):
            if offset in self.data:
                continue
            raw = self.half(offset)
            if raw >> 8 in (0x89, 0x8B, 0x8D, 0x8F):  # bt, bf, bt/s, bf/s
                yield offset, offset + 4 + ((raw & 0xFF ^ 0x80) - 0x80) * 2
            elif raw >> 12 == 0xA:
                target = offset + 4 + ((raw & 0xFFF ^ 0x800) - 0x800) * 2
                if target not in self.sure:
                    yield offset, target

    def pool(self, offset, seg_end):
        """the literals and the padding after a function belong to it, there can't be a function there"""
        while offset < seg_end:
            code = offset
            while code < seg_end and code not in self.data and self.half(code) in (0x0009, 0x0000):
                code += 2
            if code in self.data:
                offset = code + 2
            elif self.half(offset) == 0 and offset not in self.data:
                offset += 2  # not an instruction
            else:
                break
        return min(offset, seg_end)

    def cut(self, start, end, seg_end):
        """end of the first function in there. a branch can't cross it"""
        return self.pool(self.first(start, end), seg_end)

    def first(self, start, end):
        inside = [a for a in self.found if start < a < end]
        if inside:
            branches = list(self.branches(start, end))
            for a in inside:
                if not any(start <= source < a <= target or start < target < a <= source for source, target in branches):
                    return a
        return end

INLINE = re.compile(r'^INLINE_ASM\((\w+), (0x\w+), "([^"]*)/[^"/]*\.src"(, .*)?\);', re.M)

def update(path, functions, g):
    """dcsplit leaves the files with C code alone, so their INLINE_ASM lines have to follow new names and starts"""
    key, names = g["key"], g["label_names"]
    address = {name: addr for addr, name in names.items()}
    text = open(path, newline="").read()
    newline = "\r\n" if "\r\n" in text else "\n"

    stem = os.path.splitext(os.path.basename(path))[0]
    seg_start, seg_end = next((a, b) for a, b, name in g["code_intervals"] if name == stem)
    done = set()

    def in_c(name):
        return re.search(r"^[A-Za-z_][\w \t*]*\b" + re.escape(name[1:]) + r"\s*\([^;{]*\)\s*\{", text, re.M)

    def replace(m):
        name, size, folder = m[1], int(m[2], 16), m[3]
        generated = re.fullmatch(r"_(?:func|lbl)_([0-9A-F]{8})", name)
        addr = address.get(name) or generated and int(generated[1], 16)
        if not addr:
            sys.exit(f"split.py: {path}: {name} is not in the symbols anymore, rename it by hand")
        start = addr - key
        end = min(start + size, seg_end)
        lines = []
        for a, b, _ in functions:
            if max(start, seg_start) <= a < end and a not in done:
                new = names.get(a + key, "_func_%08X" % (a + key))
                if a != start and in_c(new):
                    continue
                done.add(a)
                declaration = re.sub(r"\b" + name[1:] + r"\b", new[1:], m[4] or "")
                lines.append(f'INLINE_ASM({new}, 0x{b - a:x}, "{folder}/{new}.src"{declaration if a == start else ""});')
        # no lines: it's in another file now, or it was only the literals of the function before it
        return (newline * 2).join(lines)

    changed = INLINE.sub(replace, text)
    for a, _, _ in functions:
        name = names.get(a + key, "_func_%08X" % (a + key))
        if seg_start <= a < seg_end and a not in done and not in_c(name):
            print(f"split.py: {path}: {name} is missing, add an INLINE_ASM for it")
    if changed != text:
        with open(path, "w", newline="") as f:
            f.write(changed)

def main():
    source = open(PATH).read()
    if source.count(CALL) != 1:
        sys.exit("split.py: dcsplit.py changed, can't find where it looks for the end of a function")
    source = source.replace(CALL, CALL + "\n                end_func = cut_function(func, end_func, subseg_end)")
    g = {"__name__": "__main__", "__file__": PATH}
    starts = []

    functions = []

    def cut_function(start, end, seg_end):
        if not starts:
            starts.append(Starts(g))
        end = starts[0].cut(start, end, seg_end)
        functions.append((start, min(end, seg_end), seg_end))
        return end

    g["cut_function"] = cut_function
    sys.argv[0] = PATH
    exec(compile(source, PATH, "exec"), g)
    for path in sorted(g["c_file_already_exists"]):
        update(path, functions, g)

if __name__ == "__main__":
    main()
