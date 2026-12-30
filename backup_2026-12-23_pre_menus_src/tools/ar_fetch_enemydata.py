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

def fetch_json(view_path):
    return json.loads(get(view_path.replace("/Assets/View", "/Assets/Json")))

# find factory with populated pools
factory = None
for cls, cells, href in search_rows("EnemyFactory"):
    if cls != "MonoBehaviour":
        continue
    obj = fetch_json(href)
    pools = ((obj.get("m_Structure") or {}).get("_EnemyPools") or {})
    n = len(pools.get("keyData") or [])
    print(f"factory {cells[2] if len(cells)>2 else href[:80]}: pools={n}")
    if n > 0:
        factory = (obj, href)
        break
if not factory:
    print("no populated factory found"); sys.exit(1)

obj, href = factory
m = re.search(r'"B":\{"P":\[(\d+)\]\},"I":(\d+)', href)
bidx, iidx = m.group(1), m.group(2)
print(f"factory path B={bidx} I={iidx}")
pools = obj["m_Structure"]["_EnemyPools"]
keys, vals = pools["keyData"], pools["valueData"]
print(f"pool entries: {len(keys)}")

unique = {}
for k, v in zip(keys, vals):
    pid = v.get("m_PathID") if isinstance(v, dict) else None
    if pid:
        unique.setdefault(pid, []).append(k)
print(f"unique EnemyData assets: {len(unique)}")

summary = {}
for pid, ks in unique.items():
    cpath = '{"C":{"B":{"P":[%s]},"I":%s},"D":%s}' % (bidx, iidx, pid)
    try:
        cj = fetch_json("/Assets/View?Path=" + cpath)
    except Exception as e:
        print(f" pid={pid} keys={ks} fetch failed {e!r}"[:160]); continue
    st = cj.get("m_Structure") or cj
    keep = ["m_Name", "maxHp", "minHp", "speed", "maxSpeed", "power", "xp", "minXp", "scale", "level",
            "fireDelay", "fireAmount", "fireInterval", "bulletType", "idleAnimationFPS", "deathAnimationFPS",
            "textureName", "knockback", "damageType", "bName", "lives", "fixedMovementRangeMin", "fixedMovementRangeMax"]
    rec = {k: st.get(k) for k in keep if k in st}
    frames = st.get("frameNames") or []
    rec["_frameCount"] = len(frames)
    rec["_firstFrames"] = frames[:3]
    rec["_poolKeys"] = ks
    summary[str(pid)] = rec
    print(f" pid={pid} keys={ks}: {rec}")

json.dump(summary, open(f"{OUT}\\enemydata_pools.json", "w", encoding="utf-8"), indent=1)
print(f"saved enemydata_pools.json ({len(summary)} entries)")
