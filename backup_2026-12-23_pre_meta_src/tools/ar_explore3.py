import sys, re, urllib.request
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
base = "http://127.0.0.1:18080"
html = open(r"C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\analysis\ar_home.html", encoding="utf-8", errors="replace").read()
print("hrefs:")
for m in re.finditer(r'href="([^"]+)"', html):
    print(" ", m.group(1))
for p in ["/swagger/index.html", "/swagger/v1/swagger.json", "/openapi.json", "/swagger", "/api"]:
    try:
        with urllib.request.urlopen(base + p, timeout=15) as r:
            body = r.read().decode("utf-8", "replace")
            print(f"\n=== {p} status ok len={len(body)}")
            print(body[:2500])
    except Exception as e:
        print(f"\n=== {p} failed: {e!r}")
