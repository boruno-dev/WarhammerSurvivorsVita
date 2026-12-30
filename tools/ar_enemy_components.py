import sys, re, json, urllib.request, urllib.parse
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
BASE = "http://127.0.0.1:18080"
OUT = r"C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\analysis\gamedata"

def get(path):
    with urllib.request.urlopen(BASE + path, timeout=600) as r:
        return r.read().decode("utf-8", "replace")

def search_rows(q):
    body = get("/Search/View?q=" + urllib.parse.quote(q))
    rows = re.findall(r'data-class="([^"]*)"[^>]*>(.*?)</tr>', body, re.S)
    out = []
    for cls, chunk in rows:
        m = re.search(r'href="([^"]*Assets/View[^"]*)"', chunk)
        cells = [re.sub(r"<[^>]+>", "", c).strip() for c in re.findall(r"<td[^>]*>(.*?)</td>", chunk, re.S)]
        out.append((cls, cells, urllib.parse.unquote(m.group(1)) if m else ""))
    return out

def fetch_json(asset_view_path):
    p = asset_view_path.replace("/Assets/View", "/Assets/Json")
    return json.loads(get(p))

# 1) list enemy GameObjects
rows = search_rows("Enemy -")
gos = [(c, cells[2], href) for (c, cells, href) in [(r[0], r[1], r[2]) for r in rows]
       if c == "GameObject" and len(cells) > 2]
print(f"GameObject Enemy rows: {len(gos)}")
for cls, name, href in gos:
    print(" GO:", name)
WANT = ["gretchin", "boy", "hormagaunt", "poxwalker", "termagant", "loota", "ghaz", "mortarion"]
def wanted(name):
    n = name.lower()
    if "bullet" in n:
        return False
    return any(w in n for w in WANT) or ("plague" in n and "marine" in n) or ("deathguard" in n)
gos = [(c, n, h) for (c, n, h) in gos if wanted(n)]
print(f"\nwanted GOs: {len(gos)}")
for cls, name, href in gos:
    print(" WANT:", name)

# 2) for each GO, fetch components, find EnemyData-like component
results = {}
for cls, name, href in gos:
    try:
        go = fetch_json(href)
    except Exception as e:
        print(name, "GO fetch failed", repr(e)[:150]); continue
    comps = go.get("m_Components") or []
    # rebuild path prefix from GO path: {"C":{"B":{"P":[824]},"I":6},"D":1559}
    m = re.search(r'"B":\{"P":\[(\d+)\]\},"I":(\d+)', href)
    if not m:
        print(name, "cannot parse path", href[:160]); continue
    bidx, iidx = m.group(1), m.group(2)
    for comp in comps:
        ref = comp.get("m_Component") or {}
        pid = ref.get("m_PathID")
        if not pid:
            continue
        cpath = '{"C":{"B":{"P":[%s]},"I":%s},"D":%s}' % (bidx, iidx, pid)
        try:
            cj = fetch_json("/Assets/View?Path=" + cpath)
        except Exception as e:
            continue
        keys = set(cj.keys())
        if "maxHp" in keys or "feverValue" in keys or "idleAnimationFPS" in keys:
            fn = f"{OUT}\\{re.sub(r'[^A-Za-z0-9]+','_',name)}.json"
            json.dump(cj, open(fn, "w", encoding="utf-8"), indent=1)
            keep = {k: cj.get(k) for k in ["m_Name", "maxHp", "minHp", "speed", "maxSpeed", "power", "xp", "minXp",
                    "scale", "level", "fireDelay", "fireAmount", "fireInterval", "bulletType", "idleAnimationFPS",
                    "deathAnimationFPS", "textureName", "knockback", "damageType"] if k in cj}
            frames = cj.get("frameNames") or []
            print(f"\n{name}: ENEMYDATA -> {keep} frameNames[:3]={frames[:3]} (n={len(frames)})")
            results[name] = {k: cj.get(k) for k in keep}
            break

print(f"\ncollected {len(results)} enemy datas")
json.dump(results, open(f"{OUT}\\enemy_stats_summary.json", "w", encoding="utf-8"), indent=1)
print("saved enemy_stats_summary.json")
