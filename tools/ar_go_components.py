import sys, re, json, urllib.request, urllib.parse
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
BASE = "http://127.0.0.1:18080"
def get(path):
    with urllib.request.urlopen(BASE + path, timeout=600) as r:
        return r.read().decode("utf-8", "replace")
def search_rows(q):
    body = get("/Search/View?q=" + urllib.parse.quote(q))
    rows = re.findall(r'data-class="([^"]*)"[^>]*>(.*?)</tr>', body, re.S)
    return [(cls, [re.sub(r"<[^>]+>", "", c).strip() for c in re.findall(r"<td[^>]*>(.*?)</td>", chunk, re.S)],
             urllib.parse.unquote(re.search(r'href="([^"]*)"', chunk).group(1)) if re.search(r'href="([^"]*)"', chunk) else "")
            for cls, chunk in rows]

target = sys.argv[1]  # e.g. Ghazghkull
rows = search_rows(target)
gos = [(cells[2], href) for (cls, cells, href) in rows if cls == "GameObject" and len(cells) > 2]
print(f"GOs for {target}: {[n for n, _ in gos]}")
for name, href in gos:
    if "bullet" in name.lower():
        continue
    go = json.loads(get(href.replace("/Assets/View", "/Assets/Json")))
    print(f"\n{name}: {len(go.get('m_Components') or [])} components")
    m = re.search(r'"B":\{"P":\[(\d+)\]\},"I":(\d+)', href)
    bidx, iidx = m.group(1), m.group(2)
    for comp in (go.get("m_Components") or []):
        pid = (comp.get("m_Component") or {}).get("m_PathID")
        if not pid:
            continue
        cpath = '{"C":{"B":{"P":[%s]},"I":%s},"D":%s}' % (bidx, iidx, pid)
        try:
            cj = json.loads(get("/Assets/Json?Path=" + urllib.parse.quote(cpath)))
        except Exception as e:
            print(f"  comp {pid}: fetch failed {e!r}"[:160]); continue
        ks = list(cj.keys())
        print(f"  comp pid={pid} keys={ks[:18]}")
        # print small scalar fields
        scalars = {k: v for k, v in cj.items() if isinstance(v, (int, float, str, bool)) and k not in ("m_Name",)}
        if scalars:
            print("    scalars:", dict(list(scalars.items())[:22]))
