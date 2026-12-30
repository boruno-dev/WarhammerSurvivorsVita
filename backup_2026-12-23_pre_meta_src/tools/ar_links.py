import sys, re, urllib.request, urllib.error
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
BASE = "http://127.0.0.1:18080"
def get(path):
    try:
        with urllib.request.urlopen(BASE + path, timeout=60) as r:
            return r.status, r.read().decode("utf-8", "replace")
    except urllib.error.HTTPError as e:
        return e.code, ""
    except Exception as e:
        return -1, repr(e)

for p in ["/", "/Collections/View", "/Search/View", "/Bundles/View", "/Scenes/View"]:
    code, body = get(p)
    print(f"\n=== {p} -> {code} len={len(body)}")
    if code == 200:
        for m in re.finditer(r'href="([^"]+)"', body):
            h = m.group(1)
            if not h.startswith(("http", "#", "mailto")) and "css" not in h and "favicon" not in h:
                print("  href:", h[:200])
        for m in re.finditer(r"<input[^>]*>", body):
            print("  INPUT:", m.group(0)[:260])
        text = re.sub(r"<[^>]+>", " ", body)
        text = re.sub(r"\s+", " ", text)
        print("  TEXT:", text[:900])
