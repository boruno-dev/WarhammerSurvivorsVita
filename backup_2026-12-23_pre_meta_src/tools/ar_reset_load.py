import sys, urllib.request, urllib.parse, re, time
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
BASE = "http://127.0.0.1:18080"
def post(path, fields=None, timeout=2400):
    data = urllib.parse.urlencode(fields or {}).encode()
    req = urllib.request.Request(BASE + path, data=data, headers={"Content-Type": "application/x-www-form-urlencoded"})
    t0 = time.time()
    with urllib.request.urlopen(req, timeout=timeout) as r:
        body = r.read().decode("utf-8", "replace")
        print(f"POST {path} -> {r.status} len={len(body)} in {time.time()-t0:.0f}s")
        return body

print("resetting...")
post("/Reset", {}, timeout=120)
print("loading full apk_root (datapack + all aa bundles)...")
body = post("/LoadFolder", {"path": r"C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\analysis\apk_root"})
text = re.sub(r"<[^>]+>", " ", body); text = re.sub(r"\s+", " ", text)
print("HOME:", text[:1200])
print("LOAD DONE")
