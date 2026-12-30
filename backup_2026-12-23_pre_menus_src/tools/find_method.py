#!/usr/bin/env python3
import json, os, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
d = json.load(open(os.path.join(ROOT, "analysis", "il2cpp_out", "script.json")))
targets = [int(a, 16) for a in sys.argv[1:]]
for s in d.get("ScriptMethod", []):
    if s.get("Address", 0) in targets:
        print(hex(s["Address"]), s.get("Name"))
