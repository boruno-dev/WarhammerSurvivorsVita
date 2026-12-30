import sys, re, urllib.request, urllib.parse, urllib.error
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
BASE = "http://127.0.0.1:18080"

def get(path):
    try:
        with urllib.request.urlopen(BASE + path, timeout=300) as r:
            return r.status, r.read().decode("utf-8", "replace")
    except urllib.error.HTTPError as e:
        body = ""
        try:
            body = e.read().decode("utf-8", "replace")
        except Exception:
            pass
        return e.code, body
    except Exception as e:
        return -1, repr(e)

q = sys.argv[1]
code, body = get("/Search/View?q=" + urllib.parse.quote(q))
print(f"search q={q!r} -> {code} len={len(body)}")
open(rf"C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\analysis\ar_search_{re.sub(r'[^A-Za-z0-9]+','_',q)}.html", "w", encoding="utf-8").write(body)
links = re.findall(r'href="([^"]*Assets[^"]*)"', body)
print(f"asset links: {len(links)}")
for l in links[:25]:
    print(" ", urllib.parse.unquote(l)[:250])
text = re.sub(r"<[^>]+>", " ", body)
text = re.sub(r"\s+", " ", text)
i = text.find("Search")
print("\nTEXT:", text[max(0, i):i + 2500])
if len(sys.argv) > 2 and sys.argv[2] == "firstjson" and links:
    p = links[0].replace("/Assets/View", "/Assets/Json").replace("/Assets/Yaml", "/Assets/Json")
    print("\nFetching:", urllib.parse.unquote(p)[:250])
    code2, body2 = get(p)
    print(f"json -> {code2} len={len(body2)}")
    print(body2[:6000])
