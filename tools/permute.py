#!/usr/bin/env python3
# tries small rewrites of a function that keep its meaning until SHC generates the original code
#
#   python3 tools/permute.py src/effsub0.c bhEff175                      improve a function of this repo
#   python3 tools/permute.py --ps2 ../recvx-decomp effsub0.c             try all functions of a PS2 file
#   --seconds 20   time per function
#
# prints the best version of every function that got better, nothing is changed in the repo.
# the rewrites are only textual, so read the result before using it

import argparse
import difflib
import multiprocessing
import os
import random
import re
import sys
import time

import match

ATOM = r"[\w\.\[\]]+(?:->[\w\.\[\]]+)*"
SIMPLE = re.compile(r"(?m)^([ \t]*)((?!return|break|case|default|goto|if|for|while|else|switch|do\b)[^\n;{}]*;)[ \t]*\n\s*?"
                    r"([ \t]*)((?!return|break|case|default|goto|if|for|while|else|switch|do\b)[^\n;{}]*;)[ \t]*$")

def closing(text, start):
    """index after the bracket that closes the one at start"""
    pair = {"{": "}", "(": ")"}[text[start]]
    depth = 0
    for i in range(start, len(text)):
        depth += (text[i] == text[start]) - (text[i] == pair)
        if not depth:
            return i + 1
    raise ValueError

def regex_rule(pattern, *replacements):
    pattern = re.compile(pattern)
    def rule(text, rng):
        found = list(pattern.finditer(text))
        if not found:
            return None
        new = rng.choice(replacements)
        every = rng.random() < 0.3
        chosen = found if every else [rng.choice(found)]
        for m in reversed(chosen):
            text = text[:m.start()] + (new(m) if callable(new) else m.expand(new)) + text[m.end():]
        return text
    return rule

def reciprocal(m):
    value = float(m[2].rstrip("fF"))
    if not value:
        return m[0]
    inverse = 1 / value
    return f"{'/' if m[1] == '*' else '*'} {inverse:.8g}".rstrip() + ("" if "." in f"{inverse:.8g}" or "e" in f"{inverse:.8g}" else ".0") + "f"

CALL = re.compile(r"(?<![\w!])(\w+\()")

def compare_call(text, rng):
    """if (f(x) != 0) <-> if (f(x)). the first one isn't always TST in loops"""
    found = []
    for m in CALL.finditer(text):
        if m[1][:-1] in ("if", "for", "while", "switch", "return", "sizeof"):
            continue
        try:
            end = closing(text, m.end() - 1)
        except ValueError:
            continue
        after = re.match(r"\s*(==|!=)\s*(0|NULL)\b(?!\.)", text[end:])
        before = text[:m.start()].rstrip()
        if after:
            found.append((m.start(), end + after.end(), ("!" if after[1] == "==" else "") + text[m.start():end]))
        elif re.match(r"\s*(\)|&&|\|\|)", text[end:]) and before.endswith(("(", "&&", "||")) and re.search(r"(if|while)\s*\([^;{}]*$", before):
            found.append((m.start(), end, text[m.start():end] + " != 0"))
        elif re.match(r"\s*(\)|&&|\|\|)", text[end:]) and before.endswith("!"):
            found.append((len(before) - 1, end, text[m.start():end] + " == 0"))
    if not found:
        return None
    if rng.random() < 0.5:
        shorter = [f for f in found if not re.search(r"[!=]= 0$", f[2])]
        # nested calls would overlap
        shorter = [f for f in shorter if not any(g[0] < f[0] and f[1] <= g[1] for g in shorter)]
        chosen = shorter or [rng.choice(found)]
    else:
        chosen = [rng.choice(found)]
    for start, end, new in sorted(chosen, reverse=True):
        text = text[:start] + new + text[end:]
    return text

def swap_statements(text, rng):
    found = list(SIMPLE.finditer(text))
    if not found:
        return None
    m = rng.choice(found)
    a, b = m[2], m[4]
    # only when neither uses what the other one writes
    def written(s):
        w = re.match(r"\s*\*?(" + ATOM + r")\s*[-+*/|&^%<>]*=(?!=)", s) or re.match(r"\s*(" + ATOM + r")\s*(?:\+\+|--)", s)
        return w and w[1]
    wa, wb = written(a), written(b)
    declaration = r"^\s*(?:static |const |unsigned |signed |struct )*\w+[\s\*]+\w+(\[[^\]]*\])*\s*(=[^=]|;|,)"
    if re.match(declaration, a) != None and re.match(declaration, b) != None:
        pass
    elif not wa or not wb or wa in b or wb in a or "(" in re.sub(r"\((?:\w+[\s\*]*)+\)", "", a + b):
        return None
    return text[:m.start()] + m[1] + b + "\n" + m[3] + a + text[m.end():]

def else_return(text, rng):
    """if (x) {a} else {b}  ->  if (x) {a return;} b      at the end of a function, and back"""
    found = [m for m in re.finditer(r"\}\s*else\s*\{", text) if not re.sub(r"[\s}]", "", text[closing(text, m.end() - 1):])]
    if not found or not re.match(r"\s*(?:static\s+)?void\b", text):
        return None
    m = rng.choice(found)
    end = closing(text, m.end() - 1)
    return text[:m.start()] + "    return;\n}\n" + text[m.end():end - 1] + text[end:]

def break_return(text, rng):
    """a break that leads straight to the end of the function"""
    if not re.match(r"\s*(?:static\s+)?void\b", text):
        return None
    found = []
    for m in re.finditer(r"\bswitch\s*\(", text):
        body = text.index("{", closing(text, m.end() - 1))
        end = closing(text, body)
        if not re.sub(r"[\s}]", "", text[end:]):
            for b in re.finditer(r"\bbreak;|\breturn;", text[body:end]):
                before = text[body:body + b.start()]
                if not re.search(r"\b(for|while|do|switch)\b", before):
                    found.append((body + b.start(), body + b.end(), b[0]))
    if not found:
        return None
    a, b, word = rng.choice(found)
    return text[:a] + ("return;" if word == "break;" else "break;") + text[b:]

def nested_if(text, rng):
    """if (a) { if (b) {..} }  <->  if (a && b) {..}"""
    found = []
    for m in re.finditer(r"\bif\s*\(", text):
        end = closing(text, m.end() - 1)
        inner = re.match(r"\s*\{\s*if\s*\(", text[end:])
        if inner:
            start = end + inner.end() - 1
            stop = closing(text, start)
            block = re.match(r"\s*\{", text[stop:])
            outer = closing(text, text.index("{", end))
            if block:
                last = closing(text, stop + block.end() - 1)
                if not text[last:outer - 1].strip() and not re.match(r"\s*else", text[outer:]):
                    found.append(text[:end - 1] + ") && (" .replace(")", "", 1) + text[start + 1:stop - 1] + "))" [1:]
                                 + text[stop:last] + text[outer:])
        else:
            condition = text[m.end():end - 1]
            parts = [i for i in range(len(condition)) if condition.startswith("&&", i)
                     and condition[:i].count("(") == condition[:i].count(")")]
            block = re.match(r"\s*\{", text[end:])
            if parts and block:
                i = parts[0]
                last = closing(text, end + block.end() - 1)
                if not re.match(r"\s*else", text[last:]):
                    found.append(text[:m.end()] + condition[:i] + ") { if (" + condition[i + 2:] + ")"
                                 + text[end:last] + " }" + text[last:])
    return rng.choice(found) if found else None

def loops(text, rng):
    """for (a; b; c) {d}  ->  a; while (b) {d c;}  or a; do {d c;} while (b);"""
    found = list(re.finditer(r"\bfor\s*\(", text))
    if not found:
        return None
    m = rng.choice(found)
    end = closing(text, m.end() - 1)
    parts = text[m.end():end - 1].split(";")
    block = re.match(r"\s*\{", text[end:])
    if len(parts) != 3 or not block or not parts[1].strip():
        return None
    last = closing(text, end + block.end() - 1)
    body = text[end + block.end():last - 1]
    if re.search(r"\bcontinue\b", body):
        return None
    first, step = parts[0].strip(), parts[2].strip()
    first = first + ";" if first else ""
    step = step.replace(",", ";") + ";" if step else ""
    if rng.random() < 0.6:
        new = f"{first} while ({parts[1].strip()}) {{{body}{step}}}"
    else:
        new = f"{first} do {{{body}{step}}} while ({parts[1].strip()});"
    return text[:m.start()] + "{" + new + "}" + text[last:]

def split_chain(text, rng):
    found = list(re.finditer(r"(?m)^([ \t]*)(" + ATOM + r") = (" + ATOM + r") = ([^;=]+);", text))
    if not found:
        return None
    m = rng.choice(found)
    a, b, value = m[2], m[3], m[4]
    new = rng.choice([f"{b} = {value};\n{m[1]}{a} = {b};", f"{a} = {value};\n{m[1]}{b} = {value};",
                      f"{b} = {value};\n{m[1]}{a} = {value};", f"{b} = {a} = {value};"])
    return text[:m.start()] + m[1] + new + text[m.end():]

def join_chain(text, rng):
    found = list(re.finditer(r"(?m)^([ \t]*)(" + ATOM + r") = ([-\w.]+);\s*\n\s*(" + ATOM + r") = \3;", text))
    if not found:
        return None
    m = rng.choice(found)
    new = rng.choice([f"{m[2]} = {m[4]} = {m[3]};", f"{m[4]} = {m[2]} = {m[3]};"])
    return text[:m.start()] + m[1] + new + text[m.end():]

def local_types(text, rng):
    body = text.index("{")
    found = list(re.finditer(r"(?m)^(\s+)(unsigned int|unsigned short|unsigned char|int|short|char|signed char)( \w+(?:, ?\w+)*;)", text[body:]))
    if not found:
        return None
    m = rng.choice(found)
    kind = rng.choice(["int", "unsigned int", "short", "unsigned short", "char", "unsigned char"])
    return text[:body + m.start()] + m[1] + kind + m[3] + text[body + m.end():]

def remove_temp(text, rng):
    """x = value; used once afterwards"""
    found = []
    for m in re.finditer(r"(?m)^[ \t]*(\w+) = ([^;=]+);[ \t]*\n", text):
        uses = [u for u in re.finditer(r"\b" + m[1] + r"\b", text) if not m.start() <= u.start() < m.end()]
        after = [u for u in uses if u.start() > m.end()]
        if len(after) == 1:
            found.append((m, after[0]))
    if not found:
        return None
    m, use = rng.choice(found)
    return text[:m.start()] + text[m.end():use.start()] + "(" + m[2] + ")" + text[use.end():]

def swap_cases(text, rng):
    """if (a) {x} else {y}  ->  if (!(a)) {y} else {x}"""
    found = []
    for m in re.finditer(r"\bif\s*\(", text):
        end = closing(text, m.end() - 1)
        block = re.match(r"\s*\{", text[end:])
        if not block:
            continue
        first = closing(text, end + block.end() - 1)
        other = re.match(r"\s*else\s*\{", text[first:])
        if other:
            last = closing(text, first + other.end() - 1)
            found.append((m, end, first, first + other.end() - 1, last))
    if not found:
        return None
    m, end, first, second, last = rng.choice(found)
    return (text[:m.end()] + "!(" + text[m.end():end - 1] + "))" + text[second:last] + " else " + text[end:first] + text[last:])

def term_after(text, i):
    """end of the operand that starts at i"""
    m = re.compile(r"\s*[-~!*&]*").match(text, i)
    i = m.end()
    while i < len(text):
        if text[i] == "(":
            cast = re.compile(r"\((?:unsigned |signed )?(?:int|short|char|float)\)\s*").match(text, i)
            i = cast.end() if cast else closing(text, i)
            if cast:
                continue
        else:
            m = re.compile(r"[\w.]+").match(text, i)
            if not m:
                return None
            i = m.end()
        # calls, members and indices
        while True:
            if text.startswith("(", i):
                i = closing(text, i)
            elif text.startswith("[", i):
                i = text.index("]", i) + 1
            elif re.compile(r"(?:->|\.)\w+").match(text, i):
                i = re.compile(r"(?:->|\.)\w+").match(text, i).end()
            else:
                return i
    return None

def swap_operands(text, rng):
    """(a * b)  ->  (b * a), only for whole brackets so the precedence can't change"""
    found = []
    for m in re.compile(r"[(=,]\s*(?=[\w(~-])").finditer(text, text.index("{")):
        parts, i, operator = [], m.end(), None
        while True:
            end = term_after(text, i)
            if end is None:
                break
            parts.append((i, end))
            op = re.compile(r"\s*(\*|\+|\||&|\^)(?![=&|+])\s*").match(text, end)
            if not op or operator not in (None, op[1]):
                break
            operator, i = op[1], op.end()
        if len(parts) > 1 and re.compile(r"\s*[);,]").match(text, parts[-1][1]):
            found.append((parts, operator))
    if not found:
        return None
    parts, operator = rng.choice(found)
    terms = [text[a:b].strip() for a, b in parts]
    rng.shuffle(terms)
    return text[:parts[0][0]] + f" {operator} ".join(terms) + text[parts[-1][1]:]

def swap_distributed(text, rng):
    """op->x *= y  ->  op->x = y * op->x"""
    found = list(re.finditer(r"(" + ATOM + r") ([*+|&])= ([^;]+);", text))
    if not found:
        return None
    m = rng.choice(found)
    return text[:m.start()] + rng.choice([f"{m[1]} = {m[1]} {m[2]} ({m[3]});", f"{m[1]} = ({m[3]}) {m[2]} {m[1]};"]) + text[m.end():]

def chain_zeros(text, rng):
    """a = 0; b = 0;  ->  a = b = 0;"""
    found = list(re.finditer(r"(" + ATOM + r") = (" + NUMBER + r");\s*(" + ATOM + r") = \2;", text))
    if not found:
        return None
    m = rng.choice(found)
    a, b = rng.sample([m[1], m[3]], 2)
    return text[:m.start()] + f"{a} = {b} = {m[2]};" + text[m.end():]

def add_continue(text, rng):
    """for (...) { ... }  ->  for (...) { ... continue; }, the compiler doesn't turn the loop around then"""
    found = []
    for m in re.finditer(r"\bfor\s*(?=\()", text):
        head = closing(text, m.end())
        brace = re.compile(r"\s*\{").match(text, head)
        if brace:
            found.append(closing(text, brace.end() - 1) - 1)
    if not found:
        return None
    i = rng.choice(found)
    return text[:i] + "continue;\n" + text[i:]

def return_else(text, rng):
    """if (a) { ... return; } rest }  ->  if (a) { ... } else { rest } }"""
    found = []
    for m in re.finditer(r"return;\s*\}(?!\s*else)", text):
        # the end of the block around it, which has to be the end of the function too
        i, depth = m.end(), 0
        while i < len(text) and depth >= 0:
            depth += (text[i] == "{") - (text[i] == "}")
            i += 1
        if not text[i:].strip(" \t\r\n}"):
            found.append((m, i - 1))
    if not found:
        return None
    m, end = rng.choice(found)
    return text[:m.start()] + "} else {" + text[m.end():end] + "}\n" + text[end:]

FLIP = {"<": ">", ">": "<", "<=": ">=", ">=": "<=", "==": "==", "!=": "!="}
NUMBER = r"-?(?:0x[0-9A-Fa-f]+|\d+(?:\.\d+)?f?)"

RULES = [
    (3, regex_rule(r"(" + ATOM + r")\+\+;", r"\1 += 1;", r"\1 = \1 + 1;", r"++\1;")),
    (3, regex_rule(r"(" + ATOM + r")--;", r"\1 -= 1;", r"\1 = \1 - 1;", r"--\1;")),
    (2, regex_rule(r"(" + ATOM + r") \+= 1;", r"\1++;", r"\1 = \1 + 1;")),
    (2, regex_rule(r"(" + ATOM + r") -= 1;", r"\1--;", r"\1 = \1 - 1;")),
    (3, regex_rule(r"(" + ATOM + r") ([-+*|&])= ([^;]+);", r"\1 = \1 \2 (\3);")),
    (2, regex_rule(r"(" + ATOM + r") ([+*|&])= ([^;]+);", r"\1 = (\3) \2 \1;")),
    (2, regex_rule(r"(" + ATOM + r") = \1 ([-+*|&]) ([^;]+);", r"\1 \2= \3;")),
    (4, regex_rule(r"([*/]) (\d*\.\d+f)\b", reciprocal)),
    (3, regex_rule(r"(?<![\w.>\]])(\d*\.\d+f) \* (" + ATOM + r")", r"\2 * \1", lambda m: f"{m[2]} {reciprocal(re.match(r'([*/]) (.*)', '* ' + m[1]))}")),
    (2, regex_rule(r"(" + ATOM + r") ([+*]) (" + ATOM + r")", r"\3 \2 \1")),
    (3, regex_rule(r"< 1\b(?!\.)", "<= 0")), (3, regex_rule(r">= 1\b(?!\.)", "> 0")),
    (2, regex_rule(r"<= 0\b(?!\.)", "< 1")), (2, regex_rule(r"> 0\b(?!\.)", ">= 1", "!= 0")),
    (2, regex_rule(r"\((" + ATOM + r") (<|>|<=|>=|==|!=) (" + ATOM + "|" + NUMBER + r")\)", lambda m: f"({m[3]} {FLIP[m[2]]} {m[1]})")),
    (1, regex_rule(r"\((" + ATOM + r") != 0\)", r"(\1)")), (1, regex_rule(r"\((" + ATOM + r") == 0\)", r"(!\1)")),
    (1, regex_rule(r"(" + ATOM + r") = -\1;", r"\1 *= -1;", r"\1 *= -1.0f;")),
    (1, regex_rule(r"= 0;", "= 0.0f;")), (1, regex_rule(r"= 0(?:\.0)?f;", "= 0;")),
    (1, regex_rule(r"\((?:unsigned |signed )?(?:int|short|char|float)\)(?=[\w(*&])", "")),
    (1, regex_rule(r"(?<=[=(,] )(" + ATOM + r")(?=[;,)])", r"(int)\1", r"(short)\1", r"(unsigned short)\1", r"(unsigned char)\1", r"(unsigned int)\1")),
    (5, compare_call),
    (6, swap_operands), (1, swap_distributed), (3, chain_zeros), (2, add_continue), (3, return_else), (4, swap_statements), (4, else_return), (3, break_return), (4, nested_if), (4, loops), (2, split_chain), (1, join_chain),
    (2, local_types), (2, remove_temp), (2, swap_cases),
]

def clean(text):
    text = re.sub(r"//[^\n]*", "", text)
    return re.sub(r"/\*.*?\*/", "", text, flags=re.S)

def cost(ours, orig):
    """lower is better, 0 is a match"""
    score, _ = match.compare(ours, orig)
    if score == 1.0:
        return 0
    def key(code):
        return [(i.op, i.args) for i in code]
    a, b = key(ours), key(orig)
    total = 0
    for tag, i0, i1, j0, j1 in difflib.SequenceMatcher(None, a, b, False).get_opcodes():
        if tag == "equal":
            total += sum(not match.same_ref(x.ref, y.ref, {}) for x, y in zip(ours[i0:i1], orig[j0:j1])
                         if not (x.ref and y.ref and x.ref[0] == y.ref[0] == "local"))
            continue
        # the wrong register is better than the wrong instruction
        x, y = [i.op for i in ours[i0:i1]], [i.op for i in orig[j0:j1]]
        same = sum(m.size for m in difflib.SequenceMatcher(None, x, y, False).get_matching_blocks())
        total += same + 5 * (len(x) + len(y) - 2 * same)
    return total + 0.5

class Function:
    def __init__(self, unit, text, name, orig):
        self.unit, self.name, self.orig = unit, name, orig
        functions = match.split_functions(text)
        start, end = next((h, e) for n, s, e, h in functions if n == name)
        self.body = clean(text[start:end])
        # the original only used bsr for functions of the same file that are close enough, those have to stay
        called = {match.names.get(i.ref[1] & 0xFFFFFFFF) for i in orig if i.op in ("BSR", "BRA") and i.ref and i.ref[0] == "num"}
        called -= {name}
        for n, s, e, h in reversed(functions):
            if n in called:
                continue
            text = text[:h] + "\n" * text.count("\n", h, e) + text[e:] if n == name else text[:s] + ";" + text[e:]
        # drops everything the compiler doesn't like
        self.context = text
        self.work = f"{unit}_{name}_{os.getpid()}"

    def costs(self, variants):
        text = self.context + "\n"
        for i, v in enumerate(variants):
            # static functions that nothing calls are removed by the compiler
            v = re.sub(r"^\s*static\s+", "", v)
            text += re.sub(r"\b" + self.name + r"\b", f"{self.name}__{i}", v, count=1) + "\n"
        code, _, _ = match.compile_unit(self.work, text, True)
        return [cost(code[f"{self.name}__{i}"], self.orig) if f"{self.name}__{i}" in code else None
                for i in range(len(variants))]

    def clean_up(self):
        for ext in (".c", ".src"):
            path = os.path.join(match.ROOT, match.WORK, self.work + ext)
            if os.path.exists(path):
                os.remove(path)

def minimize(f, original, body):
    """undoes the changes that a match doesn't need"""
    def merge(a, blocks):
        lines, pos = [], 0
        for i0, i1, new in blocks:
            lines += a[pos:i0] + new
            pos = i1
        return "\n".join(lines + a[pos:])

    a = [l.rstrip() for l in original.split("\n")]
    b = [l.rstrip() for l in body.split("\n")]
    key = lambda lines: [re.sub(r"\s+", "", l) for l in lines]
    blocks = [(i0, i1, b[j0:j1]) for tag, i0, i1, j0, j1 in
              difflib.SequenceMatcher(None, key(a), key(b), False).get_opcodes() if tag != "equal"]
    if len(blocks) > 60 or f.costs([merge(a, blocks)])[0] != 0:
        return body
    while blocks:
        # a bracket can be in another block, so try two at once too
        tries = [[x for k, x in enumerate(blocks) if k != i] for i in range(len(blocks))]
        tries += [[x for k, x in enumerate(blocks) if k not in (i, i + d)] for d in (1, 2, 3) for i in range(len(blocks) - d)]
        good = []
        for i in range(0, len(tries), 24):
            good += [t for t, c in zip(tries[i:i + 24], f.costs([merge(a, t) for t in tries[i:i + 24]])) if c == 0]
        if not good:
            break
        blocks = min(good, key=len)
    return merge(a, blocks)

def search(job):
    unit, text, name, orig, seconds, seed, *original = job
    # the body before --start
    original = clean(original[0]) if original else None
    rng = random.Random(seed)
    f = Function(unit, text, name, orig)
    try:
        start = f.costs([f.body])[0]
        if start is None:
            return name, None, None, f.body
        pool = [(start, f.body)]
        seen = {f.body}
        weights = [w for w, _ in RULES]
        deadline = time.time() + seconds
        while pool[0][0] and time.time() < deadline:
            batch = []
            for _ in range(400):
                if len(batch) >= 24:
                    break
                # mostly go on from the best ones
                _, new = pool[min(int(rng.expovariate(0.4)), len(pool) - 1)]
                for _ in range(rng.choice((1, 1, 1, 2, 2, 3))):
                    try:
                        new = rng.choices(RULES, weights)[0][1](new, rng) or new
                    except (ValueError, IndexError, ZeroDivisionError):
                        pass
                if new not in seen:
                    seen.add(new)
                    batch.append(new)
            if not batch:
                break
            pool += [(c, v) for c, v in zip(f.costs(batch), batch) if c is not None]
            pool.sort(key=lambda x: (x[0], len(x[1])))
            del pool[16:]
        best = pool[0][1]
        if not pool[0][0]:
            best = minimize(f, original or f.body, best)
        return name, start, pool[0][0], best
    finally:
        f.clean_up()

def main():
    parser = argparse.ArgumentParser(usage=__doc__)
    parser.add_argument("--ps2")
    parser.add_argument("--seconds", type=float, default=20)
    parser.add_argument("--seed", type=int, default=1)
    parser.add_argument("--start", action="append", default=[], help="file with better versions to start from, like the output of an earlier run")
    parser.add_argument("file")
    parser.add_argument("functions", nargs="*")
    args = parser.parse_args()
    os.makedirs(os.path.join(match.ROOT, match.WORK), exist_ok=True)
    path = args.file
    if args.ps2:
        path = os.path.join(args.ps2, "src/ps2/veronica/prog", args.file)
    text = open(path, errors="replace", newline="").read()
    if args.ps2:
        text = match.prepare_ps2(text)
    else:
        text = match.strip_asm(text)
    originals = {name: text[head:end] for name, _, end, head in match.split_functions(text)}
    for start in args.start:
        better = open(start).read()
        better = {name: better[head:end] for name, _, end, head in match.split_functions(better)}
        for name, _, end, head in reversed(match.split_functions(text)):
            if name in better:
                text = text[:head] + better[name] + text[end:]
    unit = os.path.basename(path)[:-2]
    targets = match.load_targets()
    jobs = []
    for name, _, _, _ in match.split_functions(text):
        if name in targets and (not args.functions or name in args.functions):
            jobs.append((unit, text, name, match.parse_target(targets[name][1]), args.seconds, args.seed, originals[name]))
    # leave some of the machine to the user
    with multiprocessing.Pool(max(1, min(len(jobs), (os.cpu_count() or 2) - 2))) as pool:
        for name, before, after, body in pool.imap(search, jobs):
            if before is None:
                print(f"// {name}: doesn't compile")
            elif before:
                print(f"// {name}: {before} -> {after}{'  MATCH' if not after else ''}")
                if after < before:
                    print(body)

if __name__ == "__main__":
    main()
