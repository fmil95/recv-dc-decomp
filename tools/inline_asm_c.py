# adapted from https://github.com/Exant64/sa2dc/blob/main/tools/inline_asm_c.py

#!/usr/bin/env python3

import sys
import os
import re

lines = []
with open(sys.argv[1], "r") as file:
    lines = file.readlines()

with open(sys.argv[2], "w") as file:
    for i in range(len(lines)):
        line = lines[i]

        if line.lstrip().startswith("//"): continue

        if "MERGE_LIST" in line or "MERGE_POOL" in line:
            # with a size, or the compiler thinks that everything behind it is too far away for BSR.
            # MERGE_LIST needs it to be without one, that makes the compiler write the literals in front of it
            size = "(size=0x2)" if "MERGE_POOL" in line else ""
            file.write("#pragma inline_asm(merge_%d%s)" % (i, size) + os.linesep)
            file.write("void merge_%d() {" % i + os.linesep)
            file.write("\t%s" % line + os.linesep)
            file.write("}" + os.linesep )
            continue

        if "INLINE_ASM" in line:
            # the fourth parameter is the declaration of the function. C code that is close to it in the
            # original calls it with BSR, for that the compiler needs to see the function in this file.
            # fix_inline_asm.py removes it again. it calls itself so it doesn't get inlined
            near = re.match(r'\s*(INLINE_ASM\([^"]*"[^"]*"), *(.*?(\w+)\((.*)\))\);', line)
            if near:
                line = near[1] + ");"
                arguments = [] if near[4].strip() in ("", "void") else [re.findall(r"\w+", a)[-1] for a in near[4].split(",")]
                file.write("%s { %s(%s); }" % (near[2], near[3], ", ".join(arguments)) + os.linesep)
                file.write("#pragma inline_asm(remove_%d(size=0x2))" % i + os.linesep)
                file.write("void remove_%d() {" % i + os.linesep)
                file.write("\tREMOVE_NEAR(_%s);" % near[3] + os.linesep)
                file.write("}" + os.linesep )
            params = line.strip().split("(")[1].split(")")[0].split(",")
            # fix_inline_asm.py removes the name. it can't be the one of the asm function: _foo is a C function too if there's a __foo
            params[0] = "asm_%d" % i
            if len(params) == 3:
                file.write("#pragma inline_asm(%s(size=%s))" % (params[0], params[1]) + os.linesep)
                file.write("void %s() {" % params[0] + os.linesep)
                file.write("\t.INCLUDE %s" % params[2] + os.linesep)
                file.write("}" + os.linesep )
            else:
                file.write("#pragma inline_asm(%s)" % (params[0]) + os.linesep)
                file.write("void %s() {" % params[0] + os.linesep)
                file.write("\t.INCLUDE %s" % params[1] + os.linesep)
                file.write("}" + os.linesep )
            continue
        
        file.write(line)

    