#!/usr/bin/env python3
# writes the functions that match into the files in src/, everything else stays INLINE_ASM
#
#   python3 tools/port.py --ps2 ../recvx-decomp subpl.c effsub0.c      use the code of the PS2 decomp
#   python3 tools/port.py --better found.c --ps2 ... subpl.c           use the functions of found.c instead, where it has them
#
# functions that are already written in C stay as they are. a file is only changed if the build is still OK.
# the data isn't split yet, so tables that are defined in the C code become externs and get a name in the symbols.

import argparse
import bisect
import collections
import os
import re
import shutil
import subprocess
import sys

import match
from match import KEY, ROOT

SYMBOLS = os.path.join(ROOT, "symbols.1st_read.txt")
CODE_END = 0x8C136948

def run(*command):
    return subprocess.run(command, cwd=ROOT, capture_output=True, text=True, errors="replace", stdin=subprocess.DEVNULL)

def build():
    return build_error() is None

def build_error():
    """None if the build is OK, or the first error"""
    result = run("make", "-j8")
    if result.returncode == 0 and "1ST_READ.BIN: OK" in result.stdout:
        return None
    output = result.stdout + result.stderr
    m = re.search(r"(build[\\/]src[\\/]\w+\.src)\((\d+)\) : \d+ \(E\) (.*)", output)
    if m:
        lines = open(os.path.join(ROOT, m[1].replace("\\", "/")), errors="replace").read().split("\n")
        label = next((l.split(":")[0] for l in reversed(lines[:int(m[2])]) if re.match(r"_(?!lbl_)\w+:", l)), "")
        return f"{m[3].strip().lower()}: {lines[int(m[2]) - 1].strip()} (in {label[1:]})"
    m = re.search(r"build[\\/]src[\\/](\w+\.c)\((\d+)\) : \d+ \([EF]\) (.*)", output)
    if m:
        text = open(os.path.join(ROOT, "build/src", m[1]), errors="replace").read()
        start = sum(len(l) for l in text.splitlines(True)[:int(m[2])])
        name = next((n for n, _, e, h in match.split_functions(text) if h <= start <= e + 1), "")
        return f"{m[3].strip()} (in {name})"
    m = re.search(r"build/src/.*: (_\w+) doesn't match the original, (.*)", output)
    if m:
        return f"{m[2].strip()} (in {m[1][1:]})"
    m = re.search(r".*\([EF]\).*", output)
    if m:
        return m[m.lastindex or 0].strip()
    try:
        built = open(os.path.join(ROOT, "build/1ST_READ.BIN"), "rb").read()
    except OSError:
        return output[-300:]
    different = [i for i, (x, y) in enumerate(zip(built, match.rom)) if x != y]
    if not different and len(built) == len(match.rom):
        return output[-300:]
    first = (different or [0])[0] + KEY
    text = f"{len(different)} bytes are different, the first at 0x{first:08X}"
    if len(built) == len(match.rom):
        # nothing moved, so this is the function
        addresses = sorted(match.names)
        text += f" (in {match.names[addresses[bisect.bisect_right(addresses, first) - 1]]})"
    return text

# ---------------------------------------------------------------- C code

def end_of_statement(text, i):
    depth = 0
    while i < len(text):
        if text[i] in "\"'":
            quote, i = text[i], i + 1
            while text[i] != quote:
                i += 2 if text[i] == "\\" else 1
        elif text.startswith("//", i):
            i = text.find("\n", i)
        depth += (text[i] in "{(") - (text[i] in "})")
        i += 1
        if text[i - 1] == ";" and not depth:
            return i
    return len(text)

TABLE = re.compile(r"(?m)^([ \t]*)(static\s+)?((?:const |unsigned |signed |struct )*\w+[\s\*]+)(\w+)((?:\s*\[[^\]]*\])*)\s*=(?!=)")

VARIABLE = re.compile(r"(?m)^([ \t]*)(static\s+)?((?:const |unsigned |signed |volatile )*\w+[ \t\*]+)(\w+)((?:[ \t]*\[[^\]]*\])*)[ \t]*;")

# tables of functions: int (*name[4])() = {
JUMPS = re.compile(r"(?m)^(?:static\s+)?([\w \t\*]+\(\s*\*\s*(\w+)\s*\[[^\]]*\]\s*\)\s*\([^)]*\))\s*(?:=(?!=)|;)")

def externs(text, functions, known):
    """tables with values become externs. returns the text without them and the declarations"""
    jumps = []
    for m in reversed(list(JUMPS.finditer(text))):
        end = m.end() if m[0].endswith(";") else end_of_statement(text, m.end())
        text = text[:m.start()] + text[end:]
        jumps.append((m[2], "extern " + re.sub(r"\s+", " ", m[1]).strip() + ";"))
    functions = match.split_functions(text)
    spans = [(h, e, name) for name, _, e, h in functions]
    tables = []
    for m in TABLE.finditer(text):
        owner = next((name for h, e, name in spans if h <= m.start() < e), None)
        if owner and not m[2]:
            continue  # a normal local variable
        if m[3].split()[0] in ("return", "else", "case", "goto", "typedef"):
            continue
        tables.append((m, owner, end_of_statement(text, m.end())))
    # variables without values. not the ones in comments and structs
    hidden = [(m.start(), m.end()) for m in re.finditer(r"/\*.*?\*/", text, re.S)]
    for m in re.finditer(r"(?m)^\s*(?:typedef|struct|union|enum)\b[^;{]*\{", text):
        hidden.append((m.start(), end_of_statement(text, m.start())))
    for m in VARIABLE.finditer(text):
        owner = next((name for h, e, name in spans if h <= m.start() < e), None)
        if owner and not m[2] or any(a <= m.start(4) < b for a, b in hidden):
            continue
        if m[3].split()[0] in ("return", "else", "case", "goto", "typedef", "extern", "break", "continue", "struct"):
            continue
        tables.append((m, owner, m.end()))
    tables.sort(key=lambda t: t[0].start())
    count = collections.Counter(m[4] for m, _, _ in tables)
    declarations = []
    for m, owner, end in reversed(tables):
        name, size = m[4], re.sub(r"\s+", "", m[5])
        new = f"{name}_{owner}" if owner and count[name] > 1 else name
        after = text[end:].lstrip("\r\n")
        if new != name:
            stop = next(e for n, _, e, h in match.split_functions(text) if n == owner) - end
            stop -= len(text[end:]) - len(after)
            after = re.sub(r"\b" + name + r"\b", new, after[:stop]) + after[stop:]
        text = text[:m.start()] + after
        declarations.append((new, f"extern {re.sub(chr(92) + 's+', ' ', m[3]).strip()} {new}{size};"))
    return text, declarations[::-1] + jumps[::-1]

def tidy(body):
    body = re.sub(r"(?m)^[ \t]+$", "", body.replace("\r", ""))
    body = body.replace("\t", "    ")
    return re.sub(r"\n{3,}", "\n\n", body).strip()

def reformat(body):
    """one statement on each line, with the indentation of the rest of the code. for code from permute.py"""
    body = re.sub(r"//[^\n]*", "", body.replace("\r", ""))
    lines, line, brackets, ends = [], "", 0, 0
    for part in re.split(r"([{};():]|\n)", body):
        if part == "\n":
            ends += 1
            if ends > 1 and not line.strip() and lines and lines[-1] != "":
                lines.append("")
            line += " "
            continue
        if part.strip():
            ends = 0
        if part in ("{", "}") and not brackets:
            lines += [line.strip()] * bool(line.strip()) + [part]
            line = ""
            continue
        line += part
        brackets += (part == "(") - (part == ")")
        label = part == ":" and re.match(r"\s*(case\b[^?]*|default\s*|\w+\s*):$", line)
        if (part == ";" and not brackets) or label:
            lines.append(line.strip())
            line = ""
        elif part == ")" and not brackets and re.match(r"\s*(else\s+)?(if|for|while|switch)\b", line) and not (
                lines and lines[-1] == "}" and re.match(r"\s*while", line)):
            lines.append(line.strip())
            line = ""
    lines += [line.strip()] * bool(line.strip())
    out, depth, switches, single = [], 0, [], 0
    for i, text in enumerate(lines):
        text = re.sub(r"\s+", " ", text)
        if not text:
            if out and out[-1].strip() not in ("", "{") and lines[i + 1:i + 2] != ["}"]:
                out.append("")
            continue
        if text == "}":
            depth -= 1
            if switches and switches[-1] == depth:
                switches.pop()
            while out and not out[-1]:
                out.pop()
        if text == "{":
            single = 0
        elif text.startswith("else") and out and not out[-1]:
            out.pop()
        level = depth - (bool(re.match(r"(case\b|default\s*:)", text)) and bool(switches))
        out.append("    " * (level + single) + text)
        single = 0
        if text == "{":
            if i and lines[i - 1].startswith("switch"):
                switches.append(depth)
            depth += 1
        elif re.match(r"(else\s+)?(if|for|while)\b.*\)$", text) or text == "else":
            single = 1
    return "\n".join(out)

# ---------------------------------------------------------------- literal pools

class Layout:
    """the functions of one file in the original code"""

    def __init__(self, unit):
        self.unit = unit
        text = open(os.path.join(ROOT, "src", unit + ".c")).read()
        self.functions = []  # name, address
        for m in re.finditer(r'(?m)^INLINE_ASM\((\w+), (0x\w+), "(.*?)"', text):
            self.functions.append((m[1], match.label_address(m[1])))
        for name, _, _, _ in match.split_functions(re.sub(r"(?m)^\s*(INLINE_ASM|MERGE_).*$", "", text)):
            address = match.symbols.get(name) or (int(name[5:], 16) if re.match(r"func_[0-9A-F]{8}$", name) else None)
            if address:
                self.functions.append(("_" + name, address))
        self.functions.sort(key=lambda f: f[1])
        self.starts = [a for _, a in self.functions]
        self.asm = {m[1]: m[0] for m in re.finditer(r"(?m)^INLINE_ASM\((\w+),.*$", text)}
        self.code = [self.read(name) for name, _ in self.functions]
        self.pools = [self.literals(code) for code in self.code]
        # labels that only other functions use
        self.outside_labels = [any(len(re.findall(r"\b" + l + r"\b", code)) == 1 and not self.is_pool(code, l)
                                   for l in re.findall(r"(?m)^(_lbl_\w+):", code)) for code in self.code]

    def read(self, name):
        path = os.path.join(ROOT, "asm/nonmatching", self.unit, name + ".src")
        return re.sub(r"(?m)^\s*\.(IMPORT|EXPORT).*\n", "", open(path).read()) if os.path.exists(path) else ""

    def is_pool(self, code, label):
        return re.search(r"(?m)^" + label + r":\s*\n\s*\.data", code) is not None

    def literals(self, code):
        """addresses of the literals that a function uses"""
        found = {match.label_address(m) for m in re.findall(r"(?m)^\s*(?:mov\.[lw]|mova)\s+(_lbl_[0-9A-F]{8}|_\w+),", code)}
        return found - {None}

    def near_calls(self, i):
        return set(re.findall(r"(?m)^\s*(?:bsr|bra)\s+(_\w+)", self.code[i]))

    def owner(self, address):
        return bisect.bisect_right(self.starts, address) - 1

def choose(layout, wanted, constants=()):
    """which functions need a MERGE_POOL. when everything that shares literals is C the compiler does it right"""
    groups = []
    users = collections.defaultdict(set)  # function that has the literals -> functions that use them
    for i, pool in enumerate(layout.pools):
        for address in pool:
            users[layout.owner(address)].add(i)
    for owner, using in users.items():
        groups.append(set(range(min(using), owner + 1)))
    # without the MERGE_POOL the compiler can put the literals behind the asm functions that follow
    last = len(layout.functions) - 1
    marked = {i for i in wanted if layout.outside_labels[i] or i in constants or i < last and i + 1 not in wanted and layout.pools[i]}
    while True:
        new = {i for g in groups if not g <= wanted or g & marked for i in g & wanted} - marked
        # a file can't have both, the compiler collects the literals of several functions
        if marked:
            new |= {i for i in wanted if layout.pools[i]} - marked
        if not new:
            # empty functions don't have a label in the asm
            return {i: i in marked and layout.functions[i][0] + ":" in layout.code[i] for i in wanted}
        marked |= new

# ---------------------------------------------------------------- main

def write_symbols(new):
    """new: {address: name}"""
    lines = open(SYMBOLS).read().splitlines(True)
    address = [int(l.split("=")[1].strip().rstrip(";"), 16) for l in lines]
    for addr, name in sorted(new.items()):
        line = f"{name:<39}= 0x{addr:08X}; \n"
        if addr in address:
            lines[address.index(addr)] = line
            continue
        i = max((k for k, a in enumerate(address) if a < addr), key=lambda k: address[k])
        lines.insert(i + 1, line)
        address.insert(i + 1, addr)
    with open(SYMBOLS, "w") as f:
        f.writelines(lines)

class Unit:
    def __init__(self, unit, text, better):
        self.unit = unit
        self.layout = Layout(unit)
        self.path = os.path.join(ROOT, "src", unit + ".c")
        for name, body in better.items():
            for n, s, e, h in match.split_functions(text):
                if n == name:
                    text = text[:h] + body + text[e:]
        self.text, self.tables = externs(text, match.split_functions(text), match.symbols)
        declarations = "\n".join(d for _, d in self.tables)
        first = min((h for _, _, _, h in match.split_functions(self.text)), default=0)
        # the tables can use types of the file, so they go right in front of the first function
        self.head, self.rest = self.text[:first], self.text[first:]
        self.full = self.head + "\n" + declarations + "\n" + self.rest
        self.code, self.failed, _ = match.compile_unit("port_" + unit, self.full, True)
        self.matching, self.learned, self.constants = {}, {}, set()
        self.bodies = {n: self.full[h:e] for n, s, e, h in match.split_functions(self.full)}
        self.declarations = {n: tidy(re.sub(r"\s+", " ", re.sub(r"//.*", "", self.full[h:s])))
                             for n, s, e, h in match.split_functions(self.full)}
        for i, (label, _) in enumerate(self.layout.functions):
            name = label[1:]
            if name not in self.code and re.sub(r"\s*;.*|^\S.*", "", self.layout.code[i], flags=re.M).split()[-2:] == ["rts", "nop"] \
                    and len(re.findall(r";8c", self.layout.code[i])) == 2:
                # empty functions that aren't in the PS2 version
                self.bodies[name] = f"void {name}()\n{{\n\n}}"
                self.matching[i] = {}
                continue
            if name not in self.code:
                continue
            target = match.parse_target(f"asm/nonmatching/{unit}/{label}.src")
            score, learned = match.compare(self.code[name], target)
            # strings and arrays come from the original too, they aren't split yet
            if any(ins.ref and ins.ref[0] == "const" for ins in self.code[name]):
                self.constants.add(i)
            if score != 1.0 and match.same_but_scratch(self.code[name], target):
                learned = match.same_but_scratch(self.code[name], target)[1]
                score = 1.0  # maybe, the build has to tell
            if score == 1.0:
                self.matching[i] = learned

    def write(self, wanted, names):
        """names: {name: address} for what isn't in the symbols"""
        chosen = choose(self.layout, set(wanted), self.constants)
        near = set().union(*(self.layout.near_calls(i) for i in chosen)) if chosen else set()
        used = "\n".join(self.bodies[self.layout.functions[i][0][1:]] for i in chosen)
        head = []
        includes = sorted(set(re.findall(r'(?m)^#include "([\w.]+)"', self.head)) - {"main.h"})
        head.append('#include "main.h"')
        head += [f'#include "{name}"' for name in includes]
        head.append("")
        # types and macros of the file
        rest = re.sub(r'(?m)^#include.*$', "", self.head)
        kept, i = [], 0
        for m in re.finditer(r"(?m)^(typedef|struct|union|enum|#define)\b", rest):
            if m.start() < i:
                continue
            i = rest.find("\n", m.start()) if m[1] == "#define" else end_of_statement(rest, m.start())
            kept.append(rest[m.start():i].strip().replace("\r", "").replace("\t", "    "))
        if kept:
            head += kept + [""]
        kept = [d for name, d in self.tables if re.search(r"\b" + re.escape(name) + r"\b", used)]
        # other declarations of the file
        extern = [l.strip() for l in re.findall(r"(?m)^extern [^{}=]*;", rest)]
        extern = [l for l in extern if any(re.search(r"\b" + w + r"\b", used) for w in re.findall(r"(\w+)\s*(?:\[|\(|;)", l))]
        if kept or extern:
            head += list(dict.fromkeys(extern + kept)) + [""]
        out = ["\n".join(head)]
        for i, (label, _) in enumerate(self.layout.functions):
            if i in chosen:
                out.append(tidy(self.bodies[label[1:]]))
                if chosen[i]:
                    out.append(f"MERGE_POOL({label});")
            else:
                line = self.layout.asm.get(label)
                declaration = self.declarations.get(label[1:])
                if line and label in near and declaration and line.count(",") == 2:
                    line = line.replace(");", f", {declaration});")
                out.append(line or f"// {label} is missing")
        with open(self.path, "w") as f:
            f.write("\n\n".join(p.strip("\n") for p in out if p.strip()) + "\n")
        return chosen

def port(unit):
    """finds the most functions that still build"""
    original = open(unit.path).read()
    good, error = set(), None
    names = {n: a for learned in unit.matching.values() for n, a in learned.items()}

    def works(indices):
        nonlocal error
        unit.write(indices, names)
        error = build_error()
        return error is None

    def add(candidates):
        nonlocal good
        if not candidates:
            return
        if works(good | set(candidates)):
            good |= set(candidates)
            return
        # most errors say which function it is
        culprit = re.search(r"\(in (\w+)\)$", error)
        culprit = [i for i in candidates if culprit and unit.layout.functions[i][0][1:] == culprit[1]]
        if culprit:
            print(f"    {unit.layout.functions[culprit[0]][0][1:]} matches, but the build doesn't with it: {error}", flush=True)
            add([i for i in candidates if i != culprit[0]])
        elif len(candidates) > 1:
            half = len(candidates) // 2
            add(candidates[:half])
            add(candidates[half:])
        else:
            print(f"    {unit.layout.functions[candidates[0]][0][1:]} matches, but the build doesn't with it: {error}")

    add(sorted(unit.matching))
    if good:
        chosen = unit.write(good, names)
        if build():
            return len(chosen)
    with open(unit.path, "w") as f:
        f.write(original)
    return 0

def main():
    parser = argparse.ArgumentParser(usage=__doc__)
    parser.add_argument("--ps2", required=True)
    parser.add_argument("--better", action="append", default=[])
    parser.add_argument("files", nargs="+")
    args = parser.parse_args()
    os.makedirs(os.path.join(ROOT, match.WORK), exist_ok=True)
    # C can't use the $ of these names, they get new ones when they are needed
    dollar = {a: n for a, n in match.names.items() if "$" in n}
    for address, name in dollar.items():
        del match.names[address], match.symbols[name]
    better = {}
    for path in args.better:
        text = open(path).read()
        for name, _, end, head in match.split_functions(text):
            better[name] = reformat(text[head:end])
    units = []
    for name in args.files:
        unit = os.path.basename(name)[:-2]
        path = os.path.join(args.ps2, "src/ps2/veronica/prog", unit + ".c")
        text = match.prepare_ps2(open(path, errors="replace", newline="").read())
        units.append(Unit(unit, text, better))
    # tables of different files with the same name
    places = collections.defaultdict(set)
    for unit in units:
        for learned in unit.matching.values():
            for name, address in learned.items():
                places[name].add(address)
    for unit in units:
        for name, addresses in places.items():
            if len(addresses) > 1 and any(name in learned for learned in unit.matching.values()):
                new = f"{name}_{unit.unit}"
                pattern = r"\b" + name + r"\b"
                unit.bodies = {n: re.sub(pattern, new, b) for n, b in unit.bodies.items()}
                unit.tables = [(re.sub(pattern, new, n), re.sub(pattern, new, d)) for n, d in unit.tables]
                unit.matching = {i: {new if n == name else n: a for n, a in l.items()} for i, l in unit.matching.items()}
    # new names first, everything has to be split again for them
    new, conflicts = {}, set()
    for unit in units:
        for learned in unit.matching.values():
            for name, address in learned.items():
                if new.setdefault(address, name) != name:
                    conflicts.add(address)
    by_name = collections.Counter(new.values())
    new = {a: n for a, n in new.items() if a not in conflicts and by_name[n] == 1}
    if new:
        print(f"{len(new)} new names: {' '.join(sorted(new.values()))}")
        shutil.copy(SYMBOLS, SYMBOLS + ".bak")
        write_symbols(new)
        result = run("make", "setup")
        run("make", "clean")
        if result.returncode or not build():
            shutil.move(SYMBOLS + ".bak", SYMBOLS)
            run("make", "setup")
            sys.exit("the build doesn't work with the new names:\n" + result.stdout[-600:] + result.stderr[-600:])
        os.remove(SYMBOLS + ".bak")
        for address, name in new.items():
            match.symbols.pop(match.names.get(address), None)
            match.names[address], match.symbols[name] = name, address
    for unit in units:
        # only what has a name everywhere
        known = set(match.symbols) | set(new.values())
        unit.matching = {i: l for i, l in unit.matching.items() if set(l) <= known}
        # the asm files have the new names now
        unit.layout = Layout(unit.unit)
        done = port(unit)
        print(f"{unit.unit}.c: {done} of {len(unit.layout.functions)} functions in C", flush=True)

if __name__ == "__main__":
    main()
