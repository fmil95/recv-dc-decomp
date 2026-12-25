#!/usr/bin/env python3
# decompilation progress per source file, counted per function (from the INLINE_ASM lines that are left)
#
# usage: python3 tools/progress.py

import os
import re

import yaml

from shc import ROOT, load_symbols

config = yaml.safe_load(open(os.path.join(ROOT, "1st_read.yaml")))
symbols = load_symbols()
total = done = 0

def address(name):
    if name.startswith("_func_"):
        return int(name[6:], 16)
    return symbols[name[1:]]

for segment in config["segments"]:
    subsegments = segment["subsegments"]
    for current, following in zip(subsegments, subsegments[1:]):
        if current[1] != "asm":
            continue
        size = following[0] - current[0]
        text = open(os.path.join(ROOT, "src", current[2] + ".c")).read()
        end = config["key"] + following[0]
        left = re.findall(r"(?m)^INLINE_ASM\((\w+), (0x\w+)", text)
        # the last function of a file can reach into the padding of the next one
        matched = size - sum(min(int(s, 16), end - address(n)) for n, s in left)
        total += size
        done += matched
        print(f"{current[2]:<10}{matched / size * 100:6.2f}%  {matched:>7} of {size:>7} bytes, {len(left)} functions left")
print(f"{'total':<10}{done / total * 100:6.2f}%  {done:>7} of {total:>7} bytes")
