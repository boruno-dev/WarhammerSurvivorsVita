"""Puts the names and descriptions the PC build shows (its localisation table, English) into
src/generated_data.h, in place. Can be run again at any time.  pc_texts.py [-n: only show]"""
import json, os, re, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
T = json.load(open(os.path.join(ROOT, "analysis", "localization_pc216.json"), encoding="utf8"))["terms"]
P = os.path.join(ROOT, "src", "generated_data.h")
PUNCT = {0x2018: "'", 0x2019: "'", 0x201c: "'", 0x201d: "'", 0x2013: "-", 0x2014: "-", 0x2026: "...", 0xa0: " ", 0x202f: " "}
def text(s):
    import unicodedata
    s = re.sub(r"\{\[(\w+)\]\}", lambda m: T.get("lang/ws_" + m[1].lower(), m[1].replace("_", " ").title()), s or "")
    s = re.sub(r"<[^>]*>", "", s).translate(PUNCT).replace("\r", "").replace("\n", " ")
    s = unicodedata.normalize("NFKD", s).encode("ascii", "ignore").decode()
    return re.sub(r"  +", " ", s).strip().replace("\\", "").replace('"', "'")
raw = open(P, "rb").read().decode("utf8"); crlf = "\r\n" in raw; s = raw.replace("\r\n", "\n")
STR = r'"((?:[^"\\]|\\.)*)"'
def table(name, fields, want):   # fields: how many strings a row starts with; want(id) -> {column: text}
    global s
    i = s.index(name + "["); i = s.index("{\n", i) + 2; j = s.index("\n};", i); rows = s[i:j].split("\n"); n = 0
    for k, r in enumerate(rows):
        m = re.match(r"\s*\{ " + ", ".join([STR] * fields), r)
        if not m: continue
        for c, t in sorted(want(m[1]).items(), reverse=True):
            if t and t != m[c + 1]:
                n += 1
                if "-n" in sys.argv: print("%-34s %d  %s\n%37s  %s" % (m[1], c, m[c + 1], "->", t))
                r = r[:m.start(c + 1)] + t + r[m.end(c + 1):]
        rows[k] = r
    s = s[:i] + "\n".join(rows) + s[j:]
    print(name, n, "texts changed")
L = lambda k: text(T.get(k))
table("WEAPON_DEFS", 3, lambda i: {1: L("weaponLang/{%s}name" % i), 2: L("weaponLang/{%s}description" % i)})
table("HERO_DEFS", 4, lambda i: {3: L("characterLang/{%s}description" % i)})
table("BESTIARY_DEFS", 3, lambda i: {1: L("enemiesLang/{%s}bName" % i), 2: L("enemiesLang/{%s}bDesc" % i)})
if "-n" not in sys.argv: open(P, "wb").write((s.replace("\n", "\r\n") if crlf else s).encode("utf8"))
