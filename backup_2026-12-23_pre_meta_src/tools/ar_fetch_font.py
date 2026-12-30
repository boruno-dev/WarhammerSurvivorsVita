import sys, re, json, urllib.request, urllib.parse
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
BASE = "http://127.0.0.1:18080"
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

for cls, cells, href in search_rows("Alagard"):
    print(cls, cells, "->", href[:160])

# fetch first MonoBehaviour (TMP_FontAsset) JSONs mentioning Alagard
saved = 0
for cls, cells, href in search_rows("Alagard"):
    if cls != "MonoBehaviour" or saved >= 2:
        continue
    obj = json.loads(get(href.replace("/Assets/View", "/Assets/Json")))
    fn = rf"C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\analysis\gamedata\alagard_{saved}.json"
    json.dump(obj, open(fn, "w", encoding="utf-8"), indent=1)
    st = obj.get("m_Structure") or {}
    print(f"\nsaved {fn} top={list(obj.keys())[:10]}")
    print(" structure keys:", list(st.keys())[:25] if isinstance(st, dict) else type(st))
    if isinstance(st, dict):
        for k in st:
            v = st[k]
            if isinstance(v, list):
                print(f"  {k}: list len={len(v)} first={str(v[0])[:300] if v else ''}")
            elif isinstance(v, dict):
                print(f"  {k}: dict keys={list(v.keys())[:12]}")
            else:
                print(f"  {k}: {str(v)[:160]}")
    saved += 1
print("done", saved)
