import sys, urllib.request, urllib.parse, re, time
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
BASE = "http://127.0.0.1:18080"

def post_form(path, fields, timeout=1200):
    data = urllib.parse.urlencode(fields).encode()
    req = urllib.request.Request(BASE + path, data=data, headers={"Content-Type": "application/x-www-form-urlencoded"})
    t0 = time.time()
    with urllib.request.urlopen(req, timeout=timeout) as r:
        body = r.read().decode("utf-8", "replace")
        print(f"POST {path} -> {r.status} final={r.geturl()} len={len(body)} in {time.time()-t0:.0f}s")
        return body

def get(path, timeout=120):
    with urllib.request.urlopen(BASE + path, timeout=timeout) as r:
        return r.read().decode("utf-8", "replace")

mode = sys.argv[1]
if mode == "load":
    folder = sys.argv[2]
    print(f"loading folder: {folder}")
    body = post_form("/LoadFolder", {"path": folder})
    text = re.sub(r"<[^>]+>", " ", body)
    text = re.sub(r"\s+", " ", text)
    print("HOME TEXT:", text[:1500])
    try:
        print("\nCollections/Count:")
        print(get("/Collections/Count")[:3000])
    except Exception as e:
        print("count failed", repr(e))
    try:
        ff = get("/FailedFiles/View")
        text = re.sub(r"<[^>]+>", " ", ff); text = re.sub(r"\s+", " ", text)
        print("\nFailedFiles:", text[:1500])
    except Exception as e:
        print("failedfiles failed", repr(e))
elif mode == "get":
    print(get(sys.argv[2])[:int(sys.argv[3]) if len(sys.argv) > 3 else 4000])
elif mode == "export":
    outdir = sys.argv[2]
    print(f"exporting UnityProject to: {outdir}")
    body = post_form("/Export/UnityProject", {"path": outdir})
    text = re.sub(r"<[^>]+>", " ", body); text = re.sub(r"\s+", " ", text)
    print("EXPORT RESULT:", text[:2000])
