#!/usr/bin/env python3
import re
lines = open("analysis/il2cpp_out/dump.cs", encoding="utf-8", errors="replace").read().splitlines()
start = 309023 - 1
for i in range(start + 1, len(lines)):
    if re.match(r"(public|private|internal) .*class ", lines[i]):
        print("next class at", i + 1, lines[i][:120])
        break
for i in range(start, min(start + 1400, len(lines))):
    if ".ctor()" in lines[i]:
        print(i + 1, lines[i - 1].strip(), "|", lines[i].strip())
