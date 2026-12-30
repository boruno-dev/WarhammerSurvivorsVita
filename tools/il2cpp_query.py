#!/usr/bin/env python
"""Query IL2CPP dump.cs for class fields (weapons/enemies/heroes/stages)."""
import re, sys
path = r"C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\analysis\il2cpp_out\dump.cs"
text = open(path, "r", encoding="utf-8", errors="replace").read()
lines = text.splitlines()

# index class headers
headers = []
for i, l in enumerate(lines):
    m = re.match(r"(public|private|internal|protected).*(class|struct|enum)\s+([A-Za-z_][A-Za-z0-9_]*)", l)
    if m:
        headers.append((i, m.group(3), l.strip()))
print(f"total classes/structs/enums: {len(headers)}")
for kw in sys.argv[1:]:
    print(f"\n===== matches for {kw!r} =====")
    hits = [(i, n, h) for (i, n, h) in headers if kw.lower() in n.lower()]
    for i, n, h in hits[:25]:
        print(h)
    # dump full field block for exact-ish matches (name contains kw and len<40)
    for i, n, h in hits:
        if kw.lower() not in n.lower():
            continue
        print(f"\n--- {n} (line {i+1}) ---")
        for j in range(i, min(i + 120, len(lines))):
            l = lines[j]
            print(l)
            if j > i and l.strip() == "}":
                break
        print()
        if n.count(kw) and len(hits) > 6:
            pass
    # limit output
