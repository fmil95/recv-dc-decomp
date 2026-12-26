# adapted from https://github.com/Exant64/sa2dc/blob/main/tools/fix_inline_asm.py

#!/usr/bin/env python3
import sys
import ast

import os
import re

out_lines = []

LITERAL = re.compile(r"^(\s+(?:MOV\.L|MOV\.W|MOVA)\s+)((?:L\d+|_\w+)(?:\+\d+)?)(\s*,.*)$", re.I)

def original_path(name):
    unit = os.path.splitext(os.path.basename(sys.argv[1]))[0]
    return "asm/nonmatching/%s/%s.src" % (unit, name)

def split_code(lines, label):
    """lines of a function -> its instructions, {index: labels in front of it}, {index: literals in front of it}"""
    code, labels, pools = [], {}, {}
    waiting = []
    for line in lines:
        if re.match(label, line):
            waiting.append(line)
        elif re.match(r"\s+\.(DATA|RES)", line, re.I):
            # the splitter takes an instruction for data if something looks like a pointer to it
            after_jump = len(code) > 1 and re.match(r"\s+(bra|rts|jmp)\b", code[-2], re.I)
            if after_jump:
                pools.setdefault(len(code), []).extend(waiting + [line])
            else:
                labels.setdefault(len(code), []).extend(waiting)
                code.append(line)
            waiting = []
        elif re.match(r"\s+[A-Za-z]", line):
            labels.setdefault(len(code), []).extend(waiting)
            code.append(line)
            waiting = []
    labels.setdefault(len(code), []).extend(waiting)

    # when a function gets too long the compiler jumps over the literals. where it does that depends
    # on the functions in front of it, so these jumps count as a part of the literals
    for i in sorted(pools, reverse=True):
        jump = re.match(r"\s+bra\s+(\w+)", code[i - 2], re.I)
        if jump and re.match(r"\s+nop", code[i - 1], re.I) and any(l.startswith(jump[1] + ":") for l in labels.get(i, [])):
            block = labels.get(i - 2, []) + code[i - 2:i] + pools.pop(i)
            behind = labels.pop(i)
            code = code[:i - 2] + code[i:]
            labels = {k if k < i else k - 2: v for k, v in labels.items() if k != i - 2}
            pools = {k if k < i else k - 2: v for k, v in pools.items()}
            labels[i - 2], pools[i - 2] = behind, block
    return code, labels, pools

# a branch that is too far away needs a second one: BT x -> BF y, BRA x, NOP, y:
# how far it is depends on where the literals are
def same_branches(code, labels, original):
    def op(lines, i):
        return lines[i].split()[0].upper() if i < len(lines) else ""

    opposite = {"BT": "BF", "BF": "BT"}
    i = 0
    while i < len(code) and len(code) != len(original):
        a, b = op(code, i), op(original, i)
        if a in opposite and b == opposite[a]:
            target = re.search(r"L\d+", code[i])[0]
            if op(original, i + 1) == "BRA" and op(original, i + 2) == "NOP" and op(code, i + 1) != "BRA":
                near = "L9%05d" % i
                code[i:i + 1] = ["          %s  %s\n" % (b, near), "          BRA  %s\n" % target, "          NOP\n"]
                moved = {k if k <= i else k + 2: v for k, v in labels.items()}
                labels.clear()
                labels.update(moved)
                labels.setdefault(i + 3, []).append(near + ":\n")
                i += 2
            elif op(code, i + 1) == "BRA" and op(code, i + 2) == "NOP" and op(original, i + 1) != "BRA":
                target = re.search(r"L\d+", code[i + 1])[0]
                code[i:i + 3] = ["          %s  %s\n" % (b, target)]
                moved = {}
                for k, v in labels.items():
                    moved.setdefault(k if k <= i else max(i + 1, k - 2), []).extend(v)
                labels.clear()
                labels.update(moved)
        i += 1

# MERGE_POOL(_name); after a function that shares literals with functions that are still asm.
# the instructions are the same as in the original, so the literals and labels of the original
# are put between them instead of the ones from the compiler
def merge_pool(name):
    global out_lines
    out_lines = out_lines[:len(out_lines)-2]

    def fail(why):
        sys.exit("%s: %s doesn't match the original, %s" % (sys.argv[1], name, why))

    with open(original_path(name), "r") as file:
        original = [l + "\n" for l in file.read().split("\n") if l.strip()]
    header = [l for l in original if re.match(r"\s+\.(IMPORT|EXPORT)", l)]
    original = original[original.index(name + ":\n") + 1:]

    start = len(out_lines) - 1
    while not out_lines[start].startswith(name + ":"):
        start -= 1
    code, code_labels, code_pools = split_code(out_lines[start + 1:], r"L\d+:")
    for i, block in code_pools.items():
        # labels in front of a jump that isn't needed anymore
        code_labels[i] = [l for l in block if re.match(r"L\d+:", l) and l not in code_labels.get(i, [])] + code_labels.get(i, [])
    code_orig, labels_orig, pools_orig = split_code(original, r"\w+:")
    same_branches(code, code_labels, code_orig)
    if len(code) != len(code_orig):
        fail("it has %d instructions instead of %d" % (len(code), len(code_orig)))

    out_lines = out_lines[:start]
    for l in header:
        what, symbol = l.split()
        if what == ".IMPORT" and symbol not in exports and symbol not in labels:
            out_lines.append(l)
        if what == ".EXPORT" and symbol != name:
            out_lines.append(l)
    out_lines.append(name + ":\n")
    for i in range(len(code) + 1):
        out_lines += pools_orig.get(i, []) + code_labels.get(i, []) + labels_orig.get(i, [])
        if i == len(code):
            break
        ours, theirs = LITERAL.match(code[i]), LITERAL.match(code_orig[i])
        if bool(ours) != bool(theirs):
            fail("'%s' instead of '%s'" % (code[i].strip(), code_orig[i].strip()))
        if ours:
            out_lines.append(ours[1] + theirs[2] + ours[3].rstrip("\n") + "\n")
        else:
            out_lines.append(code[i])

# literals that nothing uses anymore after merge_pool
def remove_unused_pools(lines):
    while True:
        out = remove_unused(lines)
        if len(out) == len(lines):
            return out
        lines = out  # strings that were only used by removed literals

def remove_unused(lines):
    used = set(re.findall(r"\bL\d+\b", "".join(l.partition(";")[0] + "\n" for l in lines if not re.match(r"L\d+:", l))))
    out = []
    i = 0
    while i < len(lines):
        k = i + 1
        while k < len(lines) and re.match(r"\s+\.(DATA|RES|SDATA)", lines[k]):
            k += 1
        m = re.match(r"(L\d+):", lines[i])
        if m and m[1] not in used and k > i + 1:
            i = k
            continue
        out.append(lines[i])
        i += 1
    return out

# removes the function that inline_asm_c.py added for near calls, but not the literals behind it
def remove_near(name):
    global out_lines
    out_lines = out_lines[:len(out_lines)-2]
    start = len(out_lines) - 1
    while not out_lines[start].startswith(name + ":"):
        start -= 1
    end = start + 1
    # the call to itself can be a loop, so there can be labels that aren't literals
    while end < len(out_lines) and not (re.match(r"L\d+:", out_lines[end])
                                        and re.match(r"\s+\.(DATA|RES)", "".join(out_lines[end + 1:end + 2]))):
        end += 1
    if end < len(out_lines) and ".ALIGN" in out_lines[end - 1]:
        end -= 1
    out_lines = out_lines[:start] + out_lines[end:]

with open(sys.argv[1], "r") as file:
    lines = [line.rstrip('\n') for line in file]
    length = len(lines)

    # this is needed to remove the inline asm stuff's exports from the top of the file since those labels are deleted
    blacklist_export = set()
    blacklist_import = set()
    exports = set()
    imports = set()
    labels = set()

    merge_dict = {}

    for i in range(len(lines)):
        line = lines[i].strip()
        if line.startswith(".IMPORT"):
            imports.add(line.split('.IMPORT')[1].strip())

        if line.startswith(".INCLUDE"):
            func_name = lines[i-2].split(" ")[0]
            includeFile = line.split('.INCLUDE')[1].strip().split("\"")[1]
            blacklist_export.add(func_name[:-1]) # -1 to remove : from the label
            with open(includeFile, "r") as included:
                for include_file_line in included.readlines():
                    if ":" in include_file_line:
                        labels.add(include_file_line.split(":")[0])
                    if include_file_line.strip().startswith(".EXPORT"):
                        exportName = include_file_line.split('.EXPORT')[1].strip()
                        exports.add(exportName)
            continue

        if line.startswith("REMOVE_NEAR"):
            blacklist_export.add(line.split("(")[1].split(")")[0])
            blacklist_export.add(lines[i-2].split(" ")[0][:-1])
            continue

        if line.startswith("MERGE_POOL"):
            with open(original_path(line.split("(")[1].split(")")[0].strip()), "r") as original:
                for original_line in original.readlines():
                    if ":" in original_line:
                        labels.add(original_line.split(":")[0])

        if ":" in line:
            labels.add(line.split(":")[0])

        if line.startswith("MERGE_LIST") or line.startswith("MERGE_POOL"):
            func_name = lines[i-2].split(" ")[0]
            blacklist_export.add(func_name[:-1]) # -1 to remove : from the label
            continue

        if line.startswith(".EXPORT"):
            exportName = line.split('.EXPORT')[1].strip()
            exports.add(exportName)

    block_lines = -1

    # make sure rodata is put in the file after the existing rodata
    # that is generated from the c code itself
    import_queue = []
    
    for i in range(length):
        if i < block_lines:
            continue
        if lines[i].strip().startswith(".EXPORT"):
            # dont include exports for removed labels
            if lines[i].strip().split(".EXPORT")[1].strip() in blacklist_export:
                continue
        
        if lines[i].strip().startswith(".IMPORT"):
            # dont include imports for stuff exported in this file
            imported_label = lines[i].strip().split(".IMPORT")[1].strip()
            if imported_label in exports or imported_label in labels:
                continue

        if lines[i].strip().startswith("MERGE_POOL"):
            merge_pool(lines[i].split("(")[1].split(")")[0].strip())
            continue

        if lines[i].strip().startswith("REMOVE_NEAR"):
            remove_near(lines[i].split("(")[1].split(")")[0].strip())
            continue

        if lines[i].strip().startswith("MERGE_LIST"):
            # remove last two function definition lines
            # ex. _func_9380:                      ; function: func_9380
            #                                      ; frame size=0
            out_lines = out_lines[:len(out_lines)-2]

            # parse the merge list
            python_array = lines[i].split("MERGE_LIST(")[1].split(");")[0]
            parsed_list = ast.literal_eval(python_array)

            # create a dictionary from it
            label_dict = {}
            for lists in parsed_list:
                if "h'" in lists[0]:
                    label_dict[lists[0].upper()] = lists[1]
                else:
                    label_dict[lists[0]] = lists[1]

            # find the last data section (surrounded by ALIGN 32's) and the start of the func
            function_start_index = 0
            align_start_index = -1
            for rename_line_index in range(len(out_lines)-1, -1, -1):
                rename_line = out_lines[rename_line_index]
                
                if ":" in rename_line and align_start_index == -1:
                    align_start_index = rename_line_index              

                if "; function" in rename_line:
                    function_start_index = rename_line_index + 2
                    break
                
            # get the label name that the references use
            label_rename_name = out_lines[align_start_index].split(":")[0]
            print(label_rename_name)

            # find all label offsets and the data they have
            label_offset_dict = {}
            i = 0

            end_index = len(out_lines) - 1
            if "ALIGN" not in out_lines[end_index]:
                end_index += 1
            
            for label_discovery_index in range(align_start_index + 1, end_index, 1):
                label_discovery_line = out_lines[label_discovery_index]
                print(label_discovery_line)

                # i handles the offset inside the literal label
                # res.w generates to align to 4 for non-extra=800 compiled shc stuff
                if ".RES.W" in label_discovery_line:
                    i += 2

                if ".DATA." in label_discovery_line:
                    sym = label_discovery_line.split(".DATA.")[1][1:].strip()

                    if i == 0:
                        label_offset_dict[label_rename_name] = sym
                    else:
                        label_offset_dict[label_rename_name+"+"+str(i)] = sym

                    if ".L" in label_discovery_line:
                        i += 4
                    else:
                        i += 2

            if "ALIGN" in out_lines[align_start_index - 1]:
                out_lines = out_lines[:align_start_index-1]
            else:
                out_lines = out_lines[:align_start_index]
            
            for function_line_index in range(function_start_index, len(out_lines), 1):
                func_line = out_lines[function_line_index]
                if label_rename_name in func_line:
                    find = label_rename_name + func_line.split(label_rename_name)[1].split(",")[0]
                    replace = label_dict[label_offset_dict[find]]
                    out_lines[function_line_index] = func_line.replace(find, replace)
            
            continue

        if lines[i].strip().startswith(".INCLUDE"):
            # remove last two function definition lines
            # ex. _func_9380:                      ; function: func_9380
            #                                      ; frame size=0
            out_lines = out_lines[:len(out_lines)-2]
            includeFile = lines[i].split('.INCLUDE')[1].strip().split("\"")[1]
            if "rodata" in includeFile:
                import_queue.append(includeFile)
            else:
                with open(includeFile, "r") as included:
                    for line in included.readlines():
                        if line.strip().startswith(".IMPORT"):
                            importName = line.split('.IMPORT')[1].strip()
                            # dont import anything that's exported in the same file                        
                            if importName in exports:
                                continue
                        out_lines.append(line)
            continue
        
        if lines[i].strip() == ".ALIGN      4" and lines[i+1].strip() == "RTS" and lines[i+2].strip() == "NOP":
            #if lines[i+3].strip() != ".END":
                #out_lines.append("\t.ALIGN\t32\n")
            block_lines = i+3
            continue

        out_lines.append(lines[i] + "\n")

       
        #else:
        

if any(line.startswith("MERGE_POOL") for line in map(str.strip, lines)):
    out_lines = remove_unused_pools(out_lines)

with open(sys.argv[1], "w") as file:
    if len(import_queue) > 0:
        # remove .end
        out_lines = out_lines[:len(out_lines)-1]
        # this MIGHT break stuff in the future, not sure
        # currently it fixed an alignment issue in al_field.c
        # out_lines.append("\t\t.ALIGN 4\n")
        for includeFile in import_queue:
            with open(includeFile, "r") as included:
                for line in included.readlines():
                    if line.strip().startswith(".IMPORT"):
                        importName = line.split('.IMPORT')[1].strip()
                        # dont import anything that's exported in the same file                        
                        if importName in exports:
                            continue
                    out_lines.append(line)

    file.writelines(out_lines)
