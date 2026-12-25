#!/usr/bin/env python3
# finds names for unnamed functions and data, using the PS2 decomp
#
# both versions were linked in the same order, so the two function lists get aligned using the names we already
# have and how similar the code is. every aligned pair then votes for the names of the symbols it references
#
#   python3 tools/find_names.py --ps2 ../recvx-decomp            print the names that are safe to add
#   python3 tools/find_names.py --ps2 ../recvx-decomp --apply    add them to the symbols (run make setup afterwards)
#   python3 tools/find_names.py --ps2 ../recvx-decomp --review   print the doubtful ones, with the reasons
#   python3 tools/find_names.py --ps2 ../recvx-decomp --test     hide some known names and see if they are found again

import argparse
import collections
import difflib
import os
import random
import re
import struct
import sys
from concurrent.futures import ThreadPoolExecutor

import match
from match import ROOT, WORK, compile_unit, names, parse_target, prepare_ps2, split_functions, symbols

KEY = match.KEY

def ps2_functions(path):
    """(unit, name, code or None) of all game functions in link order"""
    units = []
    for unit in re.findall(r"- \[0x\w+, c, ps2/veronica/prog/([\w.]+)\]",
                           open(os.path.join(path, "config/SLUS_201.84.yaml")).read()):
        file = os.path.join(path, "src/ps2/veronica/prog", unit + ".c")
        if os.path.exists(file) and unit not in units and not unit.startswith("ps2_"):
            units.append(unit)
    texts = [prepare_ps2(open(os.path.join(path, "src/ps2/veronica/prog", u + ".c"),
                              errors="replace", newline="").read()) for u in units]
    os.makedirs(os.path.join(ROOT, WORK), exist_ok=True)
    with ThreadPoolExecutor(min(8, os.cpu_count() or 1)) as pool:
        compiled = list(pool.map(lambda u: compile_unit(u[0], u[1], True)[0], zip(units, texts)))
    return [(unit, f[0], code.get(f[0])) for unit, text, code in zip(units, texts, compiled)
            for f in split_functions(text)]

def ps2_tables(units):
    """pointer tables: name -> list of (offset, symbol)"""
    tables, seen = {}, collections.Counter()
    for unit in units:
        path = os.path.join(ROOT, WORK, unit + ".src")
        if not os.path.exists(path):
            continue
        name, offset, data = None, 0, False
        for line in open(path, errors="replace"):
            if re.match(r"\s+\.SECTION", line):
                data = not re.search(r"\.SECTION\s+P\b", line)
                name = None
                continue
            if not data:
                continue
            m = re.match(r"^_(\w+):", line)
            if m:
                name, offset = m[1], 0
                seen[name] += 1
                tables[name] = []
                continue
            m = re.match(r"(?:\s+(\.\w+(?:\.\w)?)|\+)\s+([^;]*)", line)
            if not m or name is None:
                continue
            if m[1] and m[1] != ".DATA.L":
                name = None  # only plain tables of longs
                continue
            for item in m[2].split(","):
                item = item.strip()
                if item:
                    ref = match.parse_value(item)
                    if ref[0] == "sym" and ref[2] == 0:
                        tables[name].append((offset, ref[1]))
                    offset += 4
    return {n: entries for n, entries in tables.items() if entries and seen[n] == 1}

def dc_functions():
    out = []
    for name, (size, asm) in match.load_targets().items():
        addr = match.label_address("_" + name)
        if addr is None:
            addr = int(name[5:], 16)
        out.append((addr, name, parse_target(asm)))
    return sorted(out, key=lambda f: f[0])

def tokens(code):
    return [(i.op, i.args) for i in code]

cache = {}  # (ps2 index, dc index) -> similarity

def similarity(ours, orig):
    if ours is None or not orig:
        return None
    a, b = tokens(ours), tokens(orig)
    if not a or min(len(a), len(b)) * 4 < max(len(a), len(b)):
        return 0.0
    s = difflib.SequenceMatcher(None, b, a, False)
    return s.ratio() if s.quick_ratio() > 0.3 else 0.0

def align(ps2, dc, known):
    """pairs of indices (ps2, dc). known: address -> name"""
    index = {}
    for i, (_, name, _) in enumerate(ps2):
        index.setdefault(name, []).append(i)
    anchors, last = [(-1, -1)], -1
    for j, (addr, _, _) in enumerate(dc):
        candidates = [i for i in index.get(known.get(addr), []) if i > last]
        if candidates:
            anchors.append((candidates[0], j))
            last = candidates[0]
    anchors.append((len(ps2), len(dc)))

    pairs, margin = [], {}
    for (i0, j0), (i1, j1) in zip(anchors, anchors[1:]):
        if i0 >= 0:
            pairs.append((i0, j0, 1.0, "known"))
        rows, cols = list(range(i0 + 1, i1)), [j for j in range(j0 + 1, j1)]
        if not rows or not cols:
            continue
        even = len(rows) == len(cols)
        # needleman-wunsch over the gap, a missing or very different function is better skipped
        sim = {}
        for a, i in enumerate(rows):
            for b, j in enumerate(cols):
                if (i, j) not in cache:
                    cache[i, j] = similarity(ps2[i][2], dc[j][2])
                s = cache[i, j]
                if known.get(dc[j][0]):
                    s = -1.0  # has another name already
                sim[a, b] = 0.3 if s is None else s
        for (a, b), s in sim.items():
            # how much better than every other candidate for either side
            rest = [sim[x, b] for x in range(len(rows)) if x != a] + [sim[a, y] for y in range(len(cols)) if y != b]
            margin[rows[a], cols[b]] = s - max(rest, default=0.0)
        best = [[0.0] * (len(cols) + 1) for _ in range(len(rows) + 1)]
        for a in range(1, len(rows) + 1):
            for b in range(1, len(cols) + 1):
                best[a][b] = max(best[a - 1][b], best[a][b - 1], best[a - 1][b - 1] + sim[a - 1, b - 1] - 0.2)
        a, b = len(rows), len(cols)
        while a and b:
            if best[a][b] == best[a - 1][b]:
                a -= 1
            elif best[a][b] == best[a][b - 1]:
                b -= 1
            else:
                a, b = a - 1, b - 1
                pairs.append((rows[a], cols[b], sim[a, b], "even" if even else "gap"))
    return pairs, margin

def vote(ps2, dc, pairs, known):
    """name -> Counter(address), from the references of all paired functions"""
    votes = collections.defaultdict(collections.Counter)
    for i, j, score, _ in pairs:
        ours, orig = ps2[i][2], dc[j][2]
        if not ours or score < 0.5:
            continue
        s = difflib.SequenceMatcher(None, tokens(orig), tokens(ours), False)
        for b, a, size in s.get_matching_blocks():
            if size < 3:
                continue  # too short to mean anything
            for x, y in zip(orig[b:b + size], ours[a:a + size]):
                if x.ref and y.ref and y.ref[0] == "sym" and x.ref[0] == "num":
                    votes[y.ref[1]][(x.ref[1] & 0xFFFFFFFF) - y.ref[2]] += 1
    return votes

def vote_tables(tables, votes, known):
    """function pointer tables name everything they point to"""
    at = {n: a for a, n in known.items()}
    for table, entries in tables.items():
        sure = table in at
        if sure:
            addr = at[table]
        elif table in votes and len(votes[table]) == 1:
            addr = next(iter(votes[table]))
        else:
            continue
        if not KEY <= addr <= KEY + len(match.rom) - 4 - entries[-1][0]:
            continue
        pointers = [(name, struct.unpack_from("<I", match.rom, addr - KEY + offset)[0]) for offset, name in entries]
        agree = sum(at.get(name) == value for name, value in pointers)
        wrong = sum((name in at and at[name] != value) or known.get(value, name) != name for name, value in pointers)
        if wrong or any(not KEY <= v < KEY + len(match.rom) for _, v in pointers):
            continue
        if agree or (sure and len(pointers) > 1):
            pointers = set(pointers)
            per_name = collections.Counter(n for n, _ in pointers)
            per_value = collections.Counter(v for _, v in pointers)
            for name, value in pointers:
                # merged or different entries don't tell us anything
                if per_name[name] == per_value[value] == 1:
                    votes[name][value] += 2
            votes[table][addr] += 2

def solve(ps2, dc, tables, known):
    """returns {address: (name, reason, safe)}"""
    known = dict(known)
    result = {}
    static = {n for n, c in collections.Counter(f[1] for f in ps2).items() if c > 1}
    starts = {addr for addr, _, _ in dc}
    starts_min, starts_max = min(starts), max(starts)
    ps2_names = {f[1] for f in ps2}
    for _ in range(12):
        pairs, margin = align(ps2, dc, known)
        votes = vote(ps2, dc, pairs, known)
        vote_tables(tables, votes, known)
        by_addr = collections.defaultdict(collections.Counter)
        for name, addrs in votes.items():
            for addr, n in addrs.items():
                by_addr[addr][name] += n
        used = set(known.values())
        before = len(known)
        for i, j, score, kind in pairs:
            addr, name = dc[j][0], ps2[i][1]
            if addr in known or name in used:
                continue
            mine = votes[name][addr] if name in votes else 0
            against = sum(votes[name].values()) - mine if name in votes else 0
            others = sum(by_addr[addr].values()) - mine
            compiled = ps2[i][2] is not None
            size = len(dc[j][2])
            safe = against + others <= mine // 4 and (
                mine >= 2 and score >= 0.4 or mine >= 1 and score >= 0.6
                or kind == "gap" and score >= 0.8 and size >= 12 and margin.get((i, j), 0) >= 0.15
                or kind == "even" and score >= 0.5
                # called from the right places and at the right position, the code can be different then
                or mine >= 2 and against + others == 0 or mine >= 1 and against + others == 0 and kind == "even")
            reason = (f"{ps2[i][0]}.c, {kind}, similar {score * 100:.0f}%" if compiled else
                      f"{ps2[i][0]}.c, {kind}, not compiled") + f", margin {margin.get((i, j), 0) * 100:.0f}%, votes {mine} for {against + others} against"
            result[addr] = (name, reason, safe and name not in static)
            if safe and name not in static:
                known[addr] = name
                used.add(name)
        # everything else that's only known from references
        for name, addrs in votes.items():
            (addr, n), total = addrs.most_common(1)[0], sum(addrs.values())
            if name in used or addr in known or not KEY <= addr < 0x8D000000:
                continue
            # the splitter sometimes merges functions that are only called through a table
            if name in ps2_names and (addr in starts or not starts_min <= addr < starts_max or name in static):
                continue
            clean = by_addr[addr][name] == sum(by_addr[addr].values())
            safe = clean and n >= 2 and n == total and not (addr in starts)
            result[addr] = (name, f"referenced, votes {n} for {total - n + sum(by_addr[addr].values()) - n} against", safe)
            if safe:
                known[addr] = name
                used.add(name)
        if len(known) == before:
            break
    return result

def apply(new):
    """new: {address: name}. adds them to the symbols, and renames them in the C files the splitter leaves alone"""
    path = os.path.join(ROOT, "symbols.1st_read.txt")
    lines = open(path).read().splitlines(True)
    address = [int(l.split("=")[1].strip().rstrip(";"), 16) for l in lines]
    for addr, name in sorted(new.items()):
        i = max((k for k, a in enumerate(address) if a < addr), key=lambda k: address[k])
        lines.insert(i + 1, f"{name:<39}= 0x{addr:08X}; \n")
        address.insert(i + 1, addr)
    with open(path, "w") as f:
        f.writelines(lines)

    def rename(m):
        return "_" + new[int(m[1], 16)] if int(m[1], 16) in new else m[0]
    for path in sorted(match.glob.glob(os.path.join(ROOT, "src/*.c"))):
        text = open(path).read()
        changed = re.sub(r"\b_(?:func|lbl)_([0-9A-F]{8})\b", rename, text)
        if changed != text:
            with open(path, "w") as f:
                f.write(changed)

def main():
    parser = argparse.ArgumentParser(usage=__doc__)
    parser.add_argument("--ps2", required=True)
    parser.add_argument("--review", action="store_true")
    parser.add_argument("--apply", action="store_true")
    parser.add_argument("--test", action="store_true")
    args = parser.parse_args()

    ps2, dc = ps2_functions(args.ps2), dc_functions()
    tables = ps2_tables(sorted({f[0] for f in ps2}))

    if args.test:
        rng = random.Random(1)
        ps2_names = {f[1] for f in ps2}
        functions = {a for a, _, _ in dc}
        good = [a for a, n in names.items() if n in ps2_names and a in functions]
        for label, pool in (("functions", good), ("everything", list(names))):
            hidden = set(rng.sample(pool, len(pool) // 2))
            found = solve(ps2, dc, tables, {a: n for a, n in names.items() if a not in hidden})
            for kind, want in (("safe", True), ("doubtful", False)):
                hits = [(a, f) for a, f in found.items() if a in hidden and f[2] == want]
                wrong = [(names[a], f) for a, f in hits if f[0] != names[a]]
                print(f"{label}: {len(hidden)} hidden, {len(hits)} found as {kind}, {len(wrong)} of them wrong")
                if want:
                    for real, f in wrong[:15]:
                        print(f"    {real} was named {f[0]} ({f[1]})")
        return

    found = solve(ps2, dc, tables, names)
    for addr, (name, reason, safe) in sorted(found.items()):
        if safe and not args.review and not args.apply:
            print(f"{name:<39}= 0x{addr:08X}; ")
        elif args.review and not safe:
            print(f"{name:<39}= 0x{addr:08X};  // {reason}")
    safe = [a for a, f in found.items() if f[2]]
    if args.apply:
        apply({a: found[a][0] for a in safe})
    functions = {a for a, _, _ in dc}
    print(f"{len(safe)} safe names ({sum(a in functions for a in safe)} functions), "
          f"{len(found) - len(safe)} doubtful", file=sys.stderr)

if __name__ == "__main__":
    main()
