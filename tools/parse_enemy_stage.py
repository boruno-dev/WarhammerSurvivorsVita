import json, pathlib, re
BASE = pathlib.Path(r"C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\analysis\gamedata")
def load(name):
    return json.load(open(BASE / f"{name}_inner.json", encoding="utf-8"))

enemies = load("ENEMY_DATA")
print("=== ENEMY entries matching our types ===")
for kw in ["GRETCHIN", "ORKBOY", "ORK_BOYZ", "HORMAGAUNT", "POXWALKER", "TERMAGANT", "PLAGUE_MARINE", "PLAGUEMARINE", "LOOTA", "GHAZGHKULL", "MORTARION"]:
    hits = [k for k in enemies if kw in k]
    print(f"\n-- {kw}: {hits[:8]}")
    for h in hits[:2]:
        v = enemies[h]
        if isinstance(v, list):
            print(f"   {h} levels={len(v)} L1={str(v[0])[:500]}")
            if len(v) > 1:
                print(f"   L2={str(v[1])[:300]}")
        else:
            print(f"   {h} = {str(v)[:600]}")

print("\n=== POWERUP_DATA (all) ===")
pups = load("POWERUP_DATA")
for k, v in pups.items():
    l1 = v[0] if isinstance(v, list) and v else v
    print(f"{k}: {str(l1)[:260]}")

print("\n=== CHARACTER_DATA Titus-ish ===")
chars = load("CHARACTER_DATA")
for k in chars:
    if "TITUS" in k or "TITUS" in str(chars[k])[:200]:
        print(k, str(chars[k])[:900])

print("\n=== STAGE_DATA Imperial Bastion (keys/structure) ===")
stages = load("STAGE_DATA")
sb = stages.get("WS_40K_IMPERIAL_BASTION")
def summarize(obj, indent=0, maxdepth=3):
    pad = "  " * indent
    if isinstance(obj, dict):
        for k, v in obj.items():
            if isinstance(v, (dict, list)):
                print(f"{pad}{k}: {type(v).__name__} len={len(v)}")
                if indent < maxdepth:
                    summarize(v, indent + 1, maxdepth)
            else:
                print(f"{pad}{k}: {str(v)[:120]}")
    elif isinstance(obj, list):
        for i, item in enumerate(obj[:6]):
            print(f"{pad}[{i}]")
            summarize(item, indent + 1, maxdepth)
        if len(obj) > 6:
            print(f"{pad}... ({len(obj)} total)")
    else:
        print(f"{pad}{str(obj)[:160]}")
summarize(sb)
