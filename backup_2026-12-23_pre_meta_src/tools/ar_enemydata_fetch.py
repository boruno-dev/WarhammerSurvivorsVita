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

def summarize_struct(obj, label):
    st = obj.get("m_Structure") if isinstance(obj, dict) else None
    print(f"\n{label}: top keys={list(obj.keys())[:12]}")
    if isinstance(st, dict):
        ks = list(st.keys())
        print(f"  m_Structure keys ({len(ks)}): {ks[:40]}")
        scalars = {k: v for k, v in st.items() if isinstance(v, (int, float, str, bool))}
        print(f"  scalars: {dict(list(scalars.items())[:30])}")
        return st
    print(f"  m_Structure type={type(st)} preview={str(st)[:400]}")
    return None

# EnemyFactory hub
rows = search_rows("EnemyFactory")
print("EnemyFactory rows:", [(c, cells[2] if len(cells) > 2 else cells) for c, cells, _ in rows][:10])
for cls, cells, href in rows:
    if cls != "MonoBehaviour":
        continue
    obj = fetch_json(href)
    name = cells[2] if len(cells) > 2 else "factory"
    fn = f"{OUT}\\{re.sub(r'[^A-Za-z0-9]+','_',name)}.json"
    json.dump(obj, open(fn, "w", encoding="utf-8"), indent=1)
    print("saved", fn)
    summarize_struct(obj, name)

# Boss prefab components (Ghazghkull + Mortarion)
for target in ["Enemy - Ghazghkull", "Enemy - Mortarion", "Enemy - Loota"]:
    rows = search_rows(target)
    for cls, cells, href in rows:
        if cls != "GameObject" or len(cells) <= 2 or cells[2] != target:
            continue
        go = fetch_json(href)
        m = re.search(r'"B":\{"P":\[(\d+)\]\},"I":(\d+)', href)
        bidx, iidx = m.group(1), m.group(2)
        print(f"\n##### {target}: {len(go.get('m_Components') or [])} components")
        for comp in (go.get("m_Components") or []):
            pid = (comp.get("m_Component") or {}).get("m_PathID")
            if not pid:
                continue
            cpath = '{"C":{"B":{"P":[%s]},"I":%s},"D":%s}' % (bidx, iidx, pid)
            try:
                cj = fetch_json("/Assets/View?Path=" + cpath)
            except Exception as e:
                print(f" pid={pid} fetch failed {e!r}"[:160]); continue
            st = summarize_struct(cj, f"{target} comp{pid}")
            if isinstance(st, dict) and ("maxHp" in st or "feverValue" in st):
                fn = f"{OUT}\\{re.sub(r'[^A-Za-z0-9]+','_',target)}_enemydata.json"
                json.dump(cj, open(fn, "w", encoding="utf-8"), indent=1)
                print("  SAVED EnemyData ->", fn)
        break
