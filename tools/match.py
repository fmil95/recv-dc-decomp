#!/usr/bin/env python3
# compiles C functions with SHC and compares them against the original code
#
#   python3 tools/match.py src/sdfunc.c                 check the functions written in a file of this repo
#   python3 tools/match.py --ps2 ../recvx-decomp        try every function of the PS2 decomp
#   python3 tools/match.py --ps2 ../recvx-decomp light.c bhSetLightTab
#                                                       only try these files/functions
#   --diff      print a diff for everything that doesn't match
#   --names     print names for unnamed addresses, learned from the functions that match
#   --list      print every function, not only a summary
#
# needs asm/ to be up to date (make setup). a match here means the instructions, constants, branch
# targets and referenced symbols are the same, but the checksum of the build always has the last word

import argparse
import collections
import difflib
import glob
import json
import os
import re
import struct
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor

from shc import ROOT, compile_c, load_symbols

KEY = 0x8C010000
WORK = "build/match"
DELAYED = {"BRA", "BSR", "JMP", "JSR", "RTS", "RTE", "BT/S", "BF/S", "BRAF", "BSRF"}
REGISTER = re.compile(r"^(@.*|R\d+|FR\d+|DR\d+|XD\d+|FV\d+|PR|MACH|MACL|GBR|SR|FPUL|FPSCR|SPC|SSR|VBR|XMTRX)$")

FUNCTION = re.compile(r"(?m)^(?!\s|#|//|typedef|extern|struct\s+\w+\s*\{|else|return)"
                      r"[\w\s\*]*?\b(\w+)\s*\([^;{}]*\)\s*(?://[^\n]*)?\s*\{")

Ins = collections.namedtuple("Ins", "op args ref")  # ref: None, ("num", n), ("sym", name, offset), ("local", index)

rom = open(os.path.join(ROOT, "rom/1ST_READ.BIN"), "rb").read()
symbols = load_symbols()
names = {addr: name for name, addr in symbols.items()}

# ---------------------------------------------------------------- original code

def label_address(label):
    m = re.match(r"_(?:lbl|func)_([0-9A-F]{8})$", label)
    if m:
        return int(m[1], 16)
    return symbols.get(label[1:])

def load_targets():
    """name -> (size, asm path) for all functions, following what the C files include"""
    targets = {}
    for path in glob.glob(os.path.join(ROOT, "src/*.c")):
        unit = os.path.basename(path)[:-2]
        text = open(path).read()
        for m in re.finditer(r'(?m)^INLINE_ASM\((\w+), (0x\w+), "(.*?)"', text):
            targets[m[1][1:]] = (int(m[2], 16), m[3])
        for m in FUNCTION.finditer(text):
            asm = f"asm/nonmatching/{unit}/_{m[1]}.src"
            if os.path.exists(os.path.join(ROOT, asm)):
                targets[m[1]] = (0, asm)
    return targets

def parse_number(text):
    text = text.strip()
    negative = text.startswith("-")
    text = text.lstrip("-")
    value = int(text[2:], 16) if text.upper().startswith("H'") else int(text)
    return -value if negative else value

def parse_ops(text):
    """MOV.L @(4,R1),R2 -> (MOV.L, [@(4,R1), R2])"""
    parts = text.split(None, 1)
    op = parts[0].upper()
    if op.startswith("FMOV"):
        op = "FMOV"
    op = {"BT.S": "BT/S", "BF.S": "BF/S", "MULU.W": "MULU", "MULS.W": "MULS"}.get(op, op)
    args = re.split(r",(?![^(]*\))", parts[1].replace(" ", "")) if len(parts) > 1 else []
    out = []
    for arg in args:
        upper = re.sub(r"H'([0-9A-Fa-f]+)", lambda m: str(int(m[1], 16)), arg.upper())
        if re.match(r"^#-?\d+$", upper):
            value = int(upper[1:])
            out.append("#%d" % (value - 256 if 127 < value < 256 else value))
        elif REGISTER.match(upper):
            out.append(upper)
        else:
            out.append(None)  # some label, the caller deals with it
            label = arg
            continue
    label = next((a for a, o in zip(args, out) if o is None), None)
    return op, out, label

def load_literal(op, addr):
    if op == "MOV.W":
        return ("num", struct.unpack_from("<h", rom, addr - KEY)[0])
    value = struct.unpack_from("<I", rom, addr - KEY)[0]
    return ("num", value)

def finish(raw, labels):
    """raw instructions -> Ins, with local branch labels turned into instruction indices"""
    while raw and raw[-1][0] == "NOP" and not (len(raw) > 1 and raw[-2][0] in DELAYED):
        raw.pop()
    return [Ins(op, tuple("L" if a is None else a for a in args),
                ("local", labels[ref[1]]) if ref and ref[0] == "label" and ref[1] in labels else ref)
            for op, args, ref in raw]

def decode(word):
    n, m, value = word >> 8 & 15, word >> 4 & 15, word & 255
    if word == 9:
        return "nop"
    if word >> 12 == 6 and word & 15 == 3:
        return f"mov R{m},R{n}"
    if word >> 12 in (7, 14):
        return f"{'add' if word >> 12 == 7 else 'mov'} #{value - 256 if value > 127 else value},R{n}"
    return None

def parse_target(path):
    raw, labels = [], {}
    for line in open(os.path.join(ROOT, path)):
        line = line.split(";")[0].rstrip()
        if not line.strip():
            continue
        if not line[0].isspace():
            labels[line.split(":")[0]] = len(raw)
            continue
        line = line.strip()
        data = re.match(r"\.data\.w h'([0-9a-f]+)$", line, re.I)
        if data and raw and (raw[-1][0] in DELAYED or not (len(raw) > 1 and raw[-2][0] in ("BRA", "RTS", "JMP"))):
            # still in the middle of the code, the splitter took an instruction for data
            line = decode(int(data[1], 16)) or line
        if line[0] == ".":
            # alignment in front of a data pool
            if line.lower().startswith(".data") and raw and raw[-1][0] == "NOP" and not (
                    len(raw) > 1 and raw[-2][0] in DELAYED):
                raw.pop()
            continue
        op, args, label = parse_ops(line)
        ref = None
        if label is not None:
            addr = label_address(label)
            if op in ("MOV.L", "MOV.W") and addr is not None:
                ref = load_literal(op, addr)
            elif op in ("BSR", "BRA", "BT", "BF", "BT/S", "BF/S"):
                ref = ("label", label)
            elif op == "MOVA" and addr is not None:
                ref = ("mova", load_literal(op, addr)[1])
            else:
                ref = ("any",)
        raw.append((op, args, ref))
    out = finish(raw, labels)
    # branches that leave the function
    return [i._replace(ref=("num", label_address(i.ref[1]))) if i.ref and i.ref[0] == "label" else i for i in out]

# ---------------------------------------------------------------- compiled code

def parse_value(text):
    """H'00000001+_foo, _foo, H'0384 -> ref"""
    text = text.strip()
    m = re.match(r"^(?:(H'[0-9A-F]+|-?\d+)\+)?([_A-Za-z]\w*)$", text)
    if m:
        if not m[2].startswith("_"):
            return ("any",)  # string or jump table
        offset = parse_number(m[1]) if m[1] else 0
        return ("sym", m[2][1:], offset)
    try:
        return ("num", parse_number(text))
    except ValueError:
        return ("any",)

def read_pools(path):
    """label -> {offset: long} for the numbers in the literal pools"""
    pools, name, offset = {}, None, 0
    for line in open(os.path.join(ROOT, path), errors="replace"):
        code = line.partition(";")[0].rstrip()
        m = re.match(r"^(\w+):", code)
        if m:
            name, offset = m[1], 0
            continue
        m = re.match(r"\s+\.(DATA|RES)\.([BWL])\s+(.*)", code)
        if not m or name is None:
            name = name if not code.strip() else None
            continue
        size = {"B": 1, "W": 2, "L": 4}[m[2]]
        if m[1] == "RES":
            offset += size * parse_number(m[3])
            continue
        for item in m[3].split(","):
            if size == 4 and re.match(r"^\s*H'[0-9A-F]+\s*$", item):
                pools.setdefault(name, {})[offset] = parse_number(item)
            offset += size
    return pools

def read_constants(path):
    """label -> bytes for the strings and arrays that the compiler puts in the C section"""
    constants, data, inside = {}, None, False
    for line in open(os.path.join(ROOT, path), encoding="latin-1"):
        line = line.rstrip("\r\n")
        if ".SECTION" in line:
            inside = bool(re.match(r"\s+\.SECTION\s+C\b", line))
        if not inside:
            continue
        m = re.match(r"^(L\d+):", line)
        if m:
            data = constants[m[1]] = bytearray()
            continue
        m = re.match(r'\s+\.SDATA\s+"(.*)"\s*$', line)
        if m and data is not None:
            data += m[1].replace('""', '"').encode("latin-1")
            continue
        m = re.match(r"\s+\.DATA(B?)\.([BWL])\s+(\S+)", line)
        if m and data is not None:
            size, items = {"B": 1, "W": 2, "L": 4}[m[2]], m[3].split(",")
            try:
                if m[1]:
                    items = [items[1]] * parse_number(items[0])
                for item in items:
                    data += (parse_number(item) & (1 << 8 * size) - 1).to_bytes(size, "little")
            except ValueError:
                data = None  # the address of something
    return constants

def parse_compiled(path):
    """splits a .src written by SHC into its functions"""
    functions = {}
    raw = labels = None
    pools = read_pools(path)
    constants = read_constants(path)
    for line in open(os.path.join(ROOT, path), errors="replace"):
        line = line.rstrip()
        code, _, comment = line.partition(";")
        m = re.match(r"^_(\w+):", line)
        if m and "function:" in comment:
            raw, labels = [], {}
            functions[m[1]] = (raw, labels)
            labels["_" + m[1]] = 0
            continue
        if re.match(r"\s+\.SECTION", line) and not re.search(r"\.SECTION\s+P\b", line):
            raw = None
        if raw is None or not code.strip():
            continue
        if not line[0].isspace():
            labels[code.split(":")[0]] = len(raw)
            continue
        code = code.strip()
        if code[0] == ".":
            continue
        op, args, label = parse_ops(code)
        ref = None
        if label is not None:
            if op in ("MOV.L", "MOV.W"):
                ref = parse_value(comment)
                if comment.strip() in constants:
                    ref = ("const", bytes(constants[comment.strip()]))
            elif op == "MOVA":
                name, _, offset = label.partition("+")
                value = pools.get(name, {}).get(int(offset or 0))
                ref = ("any",) if value is None else ("mova", value)
            elif label.startswith("_"):
                ref = ("sym", label[1:], 0)
                if label in labels:
                    ref = ("label", label)
            elif op in ("BSR", "BRA", "BT", "BF", "BT/S", "BF/S"):
                ref = ("label", label)
            else:
                ref = ("any",)
        raw.append((op, args, ref))
    return {name: finish(raw, labels) for name, (raw, labels) in functions.items()}

# ---------------------------------------------------------------- comparing

def same_ref(ours, orig, learned):
    if ours == orig or ours is None or orig is None or ("any",) in (ours, orig):
        return (ours is None) == (orig is None)
    if ours[0] == "const" and orig[0] == "num":
        start = orig[1] - KEY
        return 0 <= start < len(rom) and rom[start:start + len(ours[1])] == ours[1]
    if ours[0] == "sym" and orig[0] == "num":
        addr = orig[1] - ours[2]
        if ours[1] in symbols:
            return symbols[ours[1]] == addr
        if addr in names or not KEY <= addr < 0x8D000000:
            return False
        if learned.setdefault(ours[1], addr) != addr:
            return False
        return True
    if ours[0] == "num" and orig[0] == "num":
        return ours[1] & 0xFFFFFFFF == orig[1] & 0xFFFFFFFF or (
            # MOV.W sign extends, SHC prints the raw 16 bits
            0 <= ours[1] < 0x10000 and ours[1] == orig[1] & 0xFFFF and orig[1] < 0)
    return False

def compare(ours, orig):
    """returns (score, learned names)"""
    learned = {}
    if len(ours) == len(orig) and all(a.op == b.op and a.args == b.args and same_ref(a.ref, b.ref, learned)
                                      for a, b in zip(ours, orig)):
        return 1.0, learned
    a, b = [(i.op, i.args) for i in ours], [(i.op, i.args) for i in orig]
    score = difflib.SequenceMatcher(None, b, a, False).ratio()
    return min(score, 0.9999), {}

def same_but_scratch(ours, orig):
    """if only R0-R3 and FR0-FR3 are different. which ones the compiler takes first depends on the functions
    in front of it, so these can still match in the build. returns (True, learned names) or None"""
    def key(ins):
        return ins.op, [re.sub(r"\b(F?)R[0-3]\b", r"\1Rx", a) for a in ins.args]
    learned = {}
    if len(ours) == len(orig) and all(key(a) == key(b) and same_ref(a.ref, b.ref, learned) for a, b in zip(ours, orig)):
        return True, learned
    return None

def show_ref(ref):
    if ref is None or ref == ("any",):
        return ""
    if ref[0] == "num":
        n = ref[1] & 0xFFFFFFFF
        return names.get(n, f"0x{n:X}")
    if ref[0] == "mova":
        return f"{struct.unpack('<f', struct.pack('<I', ref[1]))[0]:.9g}"
    if ref[0] == "const":
        return repr(ref[1])
    if ref[0] == "local":
        return f"-> {ref[1]}"
    return ref[1] + (f"+0x{ref[2]:X}" if len(ref) > 2 and ref[2] else "")

def print_diff(ours, orig):
    def text(code):
        return [f"{i.op:<8}{','.join(i.args):<20} {show_ref(i.ref)}".rstrip() for i in code]
    for line in difflib.unified_diff(text(orig), text(ours), "original", "compiled", lineterm="", n=2):
        print("    " + line)

# ---------------------------------------------------------------- compiling

def split_functions(text):
    """list of (name, start of the body, end, start of the header)"""
    out, pos = [], 0
    for m in FUNCTION.finditer(text):
        if m.start() < pos:
            continue
        depth, i = 1, m.end()
        while depth and i < len(text):
            if text.startswith("//", i):
                i = text.find("\n", i)
            elif text.startswith("/*", i):
                i = text.find("*/", i) + 1
            elif text[i] in "\"'":
                quote, i = text[i], i + 1
                while text[i] != quote:
                    i += 2 if text[i] == "\\" else 1
            elif text[i] == "{":
                depth += 1
            elif text[i] == "}":
                depth -= 1
            i += 1
        out.append((m[1], m.end() - 1, i, m.start()))
        pos = i
    return out

def strip_asm(text):
    return re.sub(r"(?m)^(INLINE_ASM|MERGE_LIST|MERGE_POOL).*$", "", text)

def with_asm(path, unit):
    """what the build compiles, the distance to other functions decides between BSR and JSR"""
    out = os.path.join(ROOT, WORK, unit + ".inline.c")
    subprocess.run([sys.executable, os.path.join(ROOT, "tools/inline_asm_c.py"), path, out], check=True)
    text = open(out, errors="replace", newline="").read()
    os.remove(out)
    return text

def prepare_ps2(text):
    """makes a file of the PS2 decomp digestible for SHC, keeps the line numbers"""
    def include(m):
        name = m[1]
        if os.path.exists(os.path.join(ROOT, "src", name)):
            return f'#include "{name}"'
        return ""
    text = text.replace("\r", "")
    text = re.sub(r'(?m)^#include\s*[<"](?:.*/)?([\w.]+)[>"].*$', include, text)
    text = re.sub(r"(?m)^STRIPPED_DOUBLE_CODE\(\);.*$", "", text)
    text = re.sub(r"__attribute__\s*\(\(.*?\)\)(?=\s*;)", "", text)
    # these were macros of the Ninja library, the PS2 compiler folded the constants
    text = re.sub(r"-\s*rand\(\)\s*/\s*-(?:2\.14748\d*E\+?0?9|2147483648\.0)f?", "njRandom()", text)
    text = convert_angles(text)
    # Ninja functions, these are only wrappers of the C library
    text = re.sub(r"\bfloorf\(", "njRoundOff(", text)
    text = re.sub(r"\bceilf\(", "njRoundUp(", text)
    return '#include "main.h"\n' + text

def bracket_end(text, start):
    """index after the bracket that closes the one at start"""
    depth = 0
    for i in range(start, len(text)):
        depth += (text[i] == "(") - (text[i] == ")")
        if not depth:
            return i + 1
    return len(text)

def convert_angles(text):
    """(int)(182.04445f * x) -> NJM_DEG_ANG(x)"""
    factor = re.compile(r"-?(?:\((?:float|int|short|double)\)\s*)?(?:[\w.]+(?:(?:->|\.)\w+|\[[^\[\]]*\])*)?(\()?")
    for constant, macro, divisor in ((r"182\.04\d*f?", "NJM_DEG_ANG", "360.0f"),
                                     (r"10430\.3\d*f?", "NJM_RAD_ANG", "(2.0f * NJD_PI)")):
        for m in reversed(list(re.finditer(constant + r"\s*\*\s*", text))):
            x = factor.match(text, m.end())
            end = bracket_end(text, x.end() - 1) if x[1] else x.end()
            if end == m.end():
                continue
            value = text[m.end():end]
            before = re.search(r"\(int\)\s*\($", text[:m.start()])
            if before and text[end:end + 1] == ")":
                if value.startswith("(") and bracket_end(value, 0) == len(value):
                    value = value[1:-1]
                text = f"{text[:before.start()]}{macro}({value}){text[end + 1:]}"
            else:
                text = f"{text[:m.start()]}{value} * 65536.0f / {divisor}{text[end:]}"
        text = re.sub(r"\*\s*" + constant, f"* 65536.0f / {divisor}", text)
    return text

def compile_unit(unit, text, foreign):
    """compiles a file, functions that don't compile get dropped so the rest can still be checked.
    with foreign set, broken lines outside of functions (PS2 only globals) get dropped too"""
    base = f"{WORK}/{unit}"
    functions = split_functions(text)
    failed = {}
    dropped = set()
    gone = set()  # functions that can't even stay as a prototype
    while True:
        code = text
        for name, start, end, head in reversed(functions):
            if name in gone:
                code = code[:head] + "\n" * text.count("\n", head, end) + code[end:]
            elif name in failed:
                code = code[:start] + ";" + "\n" * text.count("\n", start, end) + code[end:]
        if dropped:
            code = "\n".join("" if i in dropped else l for i, l in enumerate(code.split("\n"), 1))
        with open(os.path.join(ROOT, base + ".c"), "w", errors="replace") as f:
            f.write(code)
        errors = compile_c(base + ".c", base + ".src")
        if not errors:
            return parse_compiled(base + ".src"), failed, None
        lines = {name: (text.count("\n", 0, head) + 1, text.count("\n", 0, end) + 1)
                 for name, start, end, head in functions}
        found = False
        new = set()
        for error in errors:
            m = re.match(r"[^(]*?(\w+)\.c\((\d+)\) : \d+ \([EF]\) (.*)", error)
            if m and m[1] == unit:
                line = int(m[2])
                inside = [n for n, (first, last) in lines.items() if first <= line <= last]
                for name in inside:
                    if name not in failed:
                        failed[name] = m[3].strip()
                        found = True
                    elif name not in gone and name not in new:
                        gone.add(name)
                        found = True
                    new.add(name)
                if foreign and not inside and line not in dropped and len(dropped) < 50:
                    dropped.add(line)
                    found = True
        if not found:
            return {}, failed, errors[0]

def main():
    parser = argparse.ArgumentParser(usage=__doc__, add_help=True)
    parser.add_argument("--ps2")
    parser.add_argument("--diff", action="store_true")
    parser.add_argument("--names", action="store_true")
    parser.add_argument("--list", action="store_true")
    parser.add_argument("what", nargs="*")
    args = parser.parse_args()

    os.makedirs(os.path.join(ROOT, WORK), exist_ok=True)
    targets = load_targets()
    only_files = {os.path.basename(w) for w in args.what if w.endswith(".c")}
    only_functions = {w for w in args.what if not w.endswith(".c")}

    if args.ps2:
        paths = sorted(p for p in glob.glob(os.path.join(args.ps2, "src/ps2/veronica/prog/*.c")))
        if not paths:
            sys.exit(f"no PS2 sources found in {args.ps2}")
    else:
        paths = sorted(glob.glob(os.path.join(ROOT, "src/*.c")))

    units = []
    for path in paths:
        text = open(path, errors="replace", newline="").read()
        unit = os.path.basename(path)[:-2]
        if args.ps2:
            text = prepare_ps2(text)
        else:
            text = strip_asm(text)
        wanted = [f[0] for f in split_functions(text) if f[0] in targets
                  and (not args.what or f[0] in only_functions or unit + ".c" in only_files)]
        if wanted:
            units.append((unit, text if args.ps2 else with_asm(path, unit), wanted))

    with ThreadPoolExecutor(min(8, os.cpu_count() or 1)) as pool:
        compiled = list(pool.map(lambda u: compile_unit(u[0], u[1], bool(args.ps2)), units))

    results, learned, conflicts = [], {}, set()
    for (unit, text, wanted), (code, failed, broken) in zip(units, compiled):
        for name in wanted:
            size, asm = targets[name]
            orig = parse_target(asm)
            size = size or len(orig) * 2
            entry = dict(file=unit + ".c", name=name, size=size)
            if name in code:
                entry["score"], new = compare(code[name], orig)
                for n, addr in new.items():
                    if learned.setdefault(n, addr) != addr:
                        conflicts.add(n)
            else:
                entry["score"] = None
                entry["error"] = failed.get(name) or broken or "not in the compiler output (static and unused?)"
            results.append(entry)
            if args.list or args.what:
                score = "error " if entry["score"] is None else f"{entry['score'] * 100:5.1f}%"
                print(f"{score} {entry['file']:<14}{name:<34}{size:>6}  {entry.get('error', '')}".rstrip())
            if args.diff and entry["score"] not in (None, 1.0):
                print_diff(code[name], orig)

    by_addr = collections.defaultdict(set)
    for n, addr in learned.items():
        by_addr[addr].add(n)
    if args.names:
        for addr in sorted(by_addr):
            good = by_addr[addr] - conflicts
            if len(good) == 1 and len(by_addr[addr]) == 1:
                print(f"{good.pop():<39}= 0x{addr:08X}; ")

    done = [r for r in results if r["score"] is not None]
    match = [r for r in done if r["score"] == 1.0]
    print(f"{len(results)} functions, {len(done)} compiled, {len(match)} match "
          f"({sum(r['size'] for r in match)} of {sum(r['size'] for r in results)} bytes), "
          f"{sum(0.9 <= r['score'] < 1 for r in done)} more are at 90% or above", file=sys.stderr)
    with open(os.path.join(ROOT, WORK, "report.json"), "w") as f:
        json.dump(results, f, indent=1)

if __name__ == "__main__":
    main()
