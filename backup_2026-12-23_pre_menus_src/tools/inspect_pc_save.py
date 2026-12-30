#!/usr/bin/env python3
import json, os
p = os.path.join(os.environ["APPDATA"], "GSE Saves", "4739500", "remote", "SaveData")
d = json.load(open(p, encoding="utf-8"))
print("top keys:", list(d.keys()))

def walk(x, path="", depth=0):
    if depth > 3:
        return
    if isinstance(x, dict):
        for k, v in x.items():
            kl = k.lower()
            if any(s in kl for s in ("gold", "coin", "unlock", "hero", "stage", "achiev", "completed", "bought", "money", "currency")):
                print("KEY", path + "/" + k, "=", str(v)[:220])
            walk(v, path + "/" + k, depth + 1)
    elif isinstance(x, list):
        print("LIST", path, "len", len(x), "first:", str(x[0])[:160] if x else "[]")
        if x:
            walk(x[0], path + "[0]", depth + 1)

walk(d)
for k in d:
    v = d[k]
    print("TOP", k, type(v).__name__, (len(v) if isinstance(v, (dict, list)) else str(v)[:120]))
