#!/usr/bin/env python
"""Print field/member names for named classes/enums from IL2CPP dump.cs."""
import re, sys
path = r"C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\analysis\il2cpp_out\dump.cs"
lines = open(path, encoding="utf-8", errors="replace").read().splitlines()
targets = sys.argv[1:]
for ti, l in enumerate(lines):
    m = re.match(r"(public|private|internal|protected).*(class|struct|enum)\s+([A-Za-z_][A-Za-z0-9_]*)\s*(//.*)?$", l.strip())
    if not m:
        continue
    name = m.group(3)
    if name not in targets:
        continue
    kind = m.group(2)
    print(f"\n===== {kind} {name} (line {ti+1}) =====")
    print(l.strip())
    depth = 0
    started = False
    for j in range(ti, min(ti + 400, len(lines))):
        s = lines[j]
        if "{" in s:
            depth += s.count("{"); started = True
        if "}" in s:
            depth -= s.count("}")
            if started and depth <= 0 and j > ti:
                break
        st = s.strip()
        if kind == "enum":
            em = re.search(r"\b([A-Za-z_][A-Za-z0-9_]*)\s*=\s*-?\d+\s*;", st)
            if em and "const" in st:
                print("  " + em.group(1))
        else:
            if "// 0x" in s and "(" not in s.split("//")[0]:
                decl = s.split("//")[0].strip()
                if decl.endswith(";"):
                    pm = re.search(r"<([A-Za-z_][A-Za-z0-9_]*)>k__BackingField;$", decl)
                    if pm:
                        print("  " + pm.group(1) + ";  // " + decl)
                    elif "static" not in decl and "const" not in decl:
                        print("  " + decl)
