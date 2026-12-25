# shared helpers for running the original SHC compiler from the python tools
# (keep CFLAGS in the makefile the single source of truth, we read them from there)

import os
import re
import subprocess

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))

def winpath(path):
    return path.replace("/", "\\")

def make_cflags():
    text = open(os.path.join(ROOT, "makefile")).read().replace("\\\n", " ")
    var = dict(re.findall(r"(?m)^(\w+)\s*:=\s*(.*?)\s*$", text))
    flags = var["CFLAGS"]
    while "$(" in flags:
        flags = re.sub(r"\$\((\w+)\)", lambda m: var[m[1]], flags)
    # the makefile escapes backslashes for the shell
    return flags.replace("\\\\", "\\").split()

def compile_c(c_path, out_path):
    """compiles c_path (relative to the repo) to assembly, returns a list of error lines"""
    env = dict(os.environ)
    env["SHC_LIB"] = "Z:" + winpath(os.path.join(ROOT, "shc/bin"))
    env["SHC_TMP"] = "Z:" + winpath(os.path.join(ROOT, "shc/temp"))
    os.makedirs(os.path.join(ROOT, "shc/temp"), exist_ok=True)
    full_out = os.path.join(ROOT, out_path)
    if os.path.exists(full_out):
        os.remove(full_out)
    run = subprocess.run(["tools/wibo", "shc/bin/shc.exe", winpath(c_path), *make_cflags(),
                          "-objectfile=" + winpath(out_path)],
                         cwd=ROOT, env=env, capture_output=True, text=True, errors="replace", timeout=120)
    output = run.stdout + run.stderr
    errors = [l for l in output.splitlines() if re.search(r"\([EF]\)", l)]
    if not os.path.exists(full_out) and not errors:
        errors = [output.strip()[-300:] or "compiler produced no output"]
    return errors

def load_symbols(path="symbols.1st_read.txt"):
    symbols = {}
    for line in open(os.path.join(ROOT, path)):
        if "=" in line:
            name, addr = line.split("=")
            symbols[name.strip()] = int(addr.strip().rstrip(";"), 16)
    return symbols
