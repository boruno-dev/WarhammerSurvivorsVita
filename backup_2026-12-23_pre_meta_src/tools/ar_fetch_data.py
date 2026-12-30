import sys, re, json, urllib.request, urllib.parse
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
BASE = "http://127.0.0.1:18080"
OUT = r"C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\analysis\gamedata"
ASSETS = {"ENEMY_DATA": 346, "STAGE_DATA": 348, "CHARACTER_DATA": 353, "POWERUP_DATA": 358,
          "WEAPON_DATA": 341, "ITEM_DATA": 352, "MUSIC_DATA": 347, "SILO_DATA": 336}

def get(path):
    with urllib.request.urlopen(BASE + path, timeout=600) as r:
        return r.read().decode("utf-8", "replace")

def lenient(s):
    s = re.sub(r"//[^\n]*", "", s)
    s = re.sub(r"/\*.*?\*/", "", s, flags=re.S)
    s = re.sub(r",(\s*[}\]])", r"\1", s)
    return json.loads(s)

for name, did in ASSETS.items():
    p = '{"C":{"B":{"P":[824]},"I":8},"D":%d}' % did
    try:
        body = get("/Assets/Json?Path=" + urllib.parse.quote(p))
    except Exception as e:
        print(name, "fetch failed", repr(e)[:200]); continue
    obj = json.loads(body)
    script = obj.get("m_Script") or ""
    print(f"\n{name}: script len={len(script)}")
    if not script:
        print(" keys:", list(obj.keys())[:15]); continue
    try:
        inner = lenient(script)
        json.dump(inner, open(f"{OUT}\\{name}_inner.json", "w", encoding="utf-8"), indent=1)
        if isinstance(inner, dict):
            print(f" entries={len(inner)} keys sample={list(inner.keys())[:14]}")
        elif isinstance(inner, list):
            print(f" list len={len(inner)} first={str(inner[0])[:300] if inner else ''}")
    except Exception as e:
        print(" lenient parse failed:", repr(e)[:250])
        print(script[:800])
