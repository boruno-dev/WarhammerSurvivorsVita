import sys, re, urllib.request, urllib.parse
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
base = "http://127.0.0.1:18080"

def fetch(path, data=None, timeout=30):
    req = urllib.request.Request(base + path, data=data)
    with urllib.request.urlopen(req, timeout=timeout) as r:
        return r.read().decode("utf-8", "replace"), r.geturl()

for p in ["/", "/LoadFile", "/LoadFolder"]:
    try:
        # GET first (LoadFile menu item POSTs; try GET to see the picker page)
        html, url = fetch(p)
        print(f"\n=== GET {p} -> {url} len={len(html)}")
        for m in re.finditer(r"<input[^>]*>", html):
            print(" INPUT:", m.group(0)[:320])
        for m in re.finditer(r"<form[^>]*>", html):
            print(" FORM:", m.group(0)[:220])
        text = re.sub(r"<[^>]+>", " ", html)
        text = re.sub(r"\s+", " ", text)
        print(" TEXT:", text[:1200])
    except Exception as e:
        print(f"GET {p} failed: {e!r}")
