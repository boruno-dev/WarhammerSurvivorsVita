import sys, re, json, urllib.request, urllib.parse, urllib.error
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
BASE = "http://127.0.0.1:18080"

def get(path):
    with urllib.request.urlopen(BASE + path, timeout=600) as r:
        return r.read().decode("utf-8", "replace")

for q in sys.argv[1:]:
    body = get("/Search/View?q=" + urllib.parse.quote(q))
    # rows: <tr data-class="X">...<a href="/Assets/View?Path=...">name</a>...</tr>
    rows = re.findall(r'data-class="([^"]*)"[^>]*>(.*?)</tr>', body, re.S)
    mb = []
    for cls, chunk in rows:
        m = re.search(r'href="([^"]*Assets/View[^"]*)"', chunk)
        cells = [re.sub(r"<[^>]+>", "", c).strip() for c in re.findall(r"<td[^>]*>(.*?)</td>", chunk, re.S)]
        if cls == "MonoBehaviour" or (len(cells) > 1 and cells[1] == "MonoBehaviour"):
            mb.append((m.group(1) if m else "", cells))
    print(f"\n=== {q}: MonoBehaviour rows={len(mb)} (all rows={len(rows)})")
    for href, cells in mb[:6]:
        print("  ", cells, "->", urllib.parse.unquote(href)[:160])
    if mb:
        p = urllib.parse.unquote(mb[0][0]).replace("/Assets/View", "/Assets/Json")
        try:
            jbody = get(p)
            obj = json.loads(jbody)
            print(f"  first MB json keys ({len(obj)}): {list(obj.keys())[:40]}")
            print("  ", {k: obj.get(k) for k in list(obj.keys())[:14]})
            fn = rf"C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\analysis\gamedata\enemy_{q}_0.json"
            json.dump(obj, open(fn, "w", encoding="utf-8"), indent=1)
            print("  saved", fn)
        except Exception as e:
            print("  fetch json failed:", repr(e)[:200])
