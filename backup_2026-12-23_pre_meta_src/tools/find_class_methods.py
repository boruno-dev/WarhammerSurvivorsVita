#!/usr/bin/env python3
import re, sys
start = int(sys.argv[1]) - 1
lines = open("analysis/il2cpp_out/dump.cs", encoding="utf-8", errors="replace").read().splitlines()
print(lines[start][:160])
for i in range(start + 1, min(start + 900, len(lines))):
    if re.match(r"(public|private|internal) .*class ", lines[i]):
        print("next class at", i + 1, lines[i][:120]); break
    if any(s in lines[i] for s in ("Anim", "Walk", "Death", "Sprite")) and "(" in lines[i]:
        print(i + 1, lines[i-1].strip(), "|", lines[i].strip()[:140])
