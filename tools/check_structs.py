#!/usr/bin/env python3
# checks the struct layouts in src/*.h
#  1. what SHC really lays out vs. the "// offset 0x" / "// total size: 0x" comments (from the PS2 DWARF)
#  2. the size of extern globals vs. the space they have in the dreamcast binary (symbols.1st_read.txt)
#
# usage: python3 tools/check_structs.py [-v]

import bisect
import glob
import os
import re
import sys

from shc import ROOT, compile_c, load_symbols

VERBOSE = "-v" in sys.argv
WORK = "build/check"

def parse_structs(text):
    for m in re.finditer(r"(?ms)^typedef struct\s*\w*\s*\{(.*?)^\}\s*(\w+)[^;\n]*;", text):
        body, name = m[1], m[2]
        size = re.search(r"total size:\s*0x([0-9A-Fa-f]+)", body)
        fields = []
        depth = 0
        for line in body.split("\n"):
            code = line.split("//")[0]
            f = re.search(r"//\s*offset\s*0x([0-9A-Fa-f]+)", line)
            if depth == 0 and f and "{" not in code and "}" not in code:
                n = re.search(r"\(\s*\*\s*(\w+)", code) or re.search(r"(\w+)\s*(?:\[[^;]*\])?\s*;", code)
                if n and ":" not in code:
                    fields.append((n[1], int(f[1], 16)))
            depth += code.count("{") - code.count("}")
        yield name, int(size[1], 16) if size else None, fields

def eval_ints(header, exprs):
    """lets SHC evaluate integer constant expressions, returns the values"""
    base = f"{WORK}/{header[:-2]}"
    with open(os.path.join(ROOT, base + ".c"), "w") as f:
        f.write(f'#include "{header}"\n#include "main.h"\n')
        f.write("int check_values[] = {\n" + ",\n".join(exprs) + "\n};\n")
    errors = compile_c(base + ".c", base + ".src")
    if errors:
        raise RuntimeError("\n".join(errors[:5]))
    values = []
    started = False
    for line in open(os.path.join(ROOT, base + ".src"), errors="replace"):
        if line.startswith("_check_values:"):
            started = True
            line = line.split(":", 1)[1]
        m = re.match(r"(?:\s*\.DATA\.L|\+)\s+([^;]*)", line, re.I)
        if started and m:
            for v in m[1].split(","):
                v = v.strip()
                if not v:
                    continue
                values.append(int(v[2:], 16) if v.upper().startswith("H'") else int(v))
    if len(values) != len(exprs):
        raise RuntimeError(f"expected {len(exprs)} values, got {len(values)}")
    return values

def main():
    os.makedirs(os.path.join(ROOT, WORK), exist_ok=True)
    symbols = load_symbols()
    addresses = sorted(set(symbols.values()))
    bad = structs = fields_n = globals_n = 0

    for path in sorted(glob.glob(os.path.join(ROOT, "src/*.h"))):
        header = os.path.basename(path)
        if header == "structs.h":
            continue
        text = open(path, errors="replace").read()

        checks = []  # (description, expression, expected, kind)
        for name, size, fields in parse_structs(text):
            structs += 1
            if size is not None:
                checks.append((f"sizeof({name})", f"sizeof({name})", size, "eq"))
            for field, offset in fields:
                fields_n += 1
                checks.append((f"{name}.{field}", f"(int)&((({name}*)0)->{field})", offset, "eq"))
        for name, count in re.findall(r"(?m)^extern [^;()]*?\b(\w+)\s*((?:\[\w+\])*);", text):
            if name not in symbols:
                continue
            i = bisect.bisect_right(addresses, symbols[name])
            if i < len(addresses):
                globals_n += 1
                checks.append((f"{name} (global)", f"sizeof({name})", addresses[i] - symbols[name], "fits"))
        if not checks:
            continue

        try:
            values = eval_ints(header, [c[1] for c in checks])
        except RuntimeError as e:
            print(f"{header}: could not check\n{e}")
            bad += 1
            continue

        for (what, _, expected, kind), got in zip(checks, values):
            if (kind == "eq" and got != expected) or (kind == "fits" and got > expected):
                bad += 1
                word = "expected" if kind == "eq" else "only has room for"
                print(f"{header}: {what} is 0x{got:X}, {word} 0x{expected:X}")
            elif VERBOSE and kind == "fits":
                print(f"{header}: {what} is 0x{got:X}, space 0x{expected:X}{' (exact)' if got == expected else ''}")

    print(f"{structs} structs, {fields_n} fields, {globals_n} globals checked, {bad} problems")
    return 1 if bad else 0

sys.exit(main())
