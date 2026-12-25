#!/usr/bin/env python3
# finds mistakes in the symbol files that would break the build (runs as part of make setup)
#
# usage: python3 tools/check_symbols.py

import os
import re
import sys

import yaml

from shc import ROOT

config = yaml.safe_load(open(os.path.join(ROOT, "1st_read.yaml")))
problems = 0
by_name, by_addr = {}, {}

def problem(where, text):
    global problems
    problems += 1
    print(f"{where}: {text}")

for path in config["symbol_addrs_path"]:
    for number, line in enumerate(open(os.path.join(ROOT, path)), 1):
        where = f"{path}:{number}"
        if not line.strip():
            problem(where, "empty line, the splitter can't handle those")
            continue
        m = re.match(r"^(.*?)\s*=\s*0x([0-9A-Fa-f]{8});\s*$", line)
        if not m:
            problem(where, f"expected 'name = 0x8C......;', got '{line.strip()}'")
            continue
        name, addr = m[1], int(m[2], 16)
        if not re.match(r"^[\w$]+$", name):
            problem(where, f"'{name}' is not a valid symbol name")
        if name in by_name:
            problem(where, f"{name} is already defined in {by_name[name]}")
        if addr in by_addr:
            problem(where, f"0x{addr:08X} is already named {by_addr[addr]}")
        if addr < config["key"]:
            problem(where, f"{name} is outside of the binary")
        by_name.setdefault(name, where)
        by_addr.setdefault(addr, name)

entry = config["entry"][1:]
if by_addr.get(config["key"], entry) != entry:
    problem("entry", f"0x{config['key']:08X} has to be named {entry}, the linker looks for _{entry}")

print(f"{len(by_name)} symbols checked, {problems} problems")
sys.exit(1 if problems else 0)
