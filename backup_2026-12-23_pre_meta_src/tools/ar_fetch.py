import sys, re, json, urllib.request, urllib.parse, urllib.error
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
BASE = "http://127.0.0.1:18080"
OUTDIR = r"C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\analysis\gamedata"

def get(path):
    with urllib.request.urlopen(BASE + path, timeout=600) as r:
        return r.read().decode("utf-8", "replace")

def search(q):
    body = get("/Search/View?q=" + urllib.parse.quote(q))
    rows = re.findall(r'href="([^"]*Assets/View[^"]*)"[^>]*>(.*?)</a>', body, re.S)
    # also capture row text for context
    text = re.sub(r"<[^>]+>", " ", body)
    text = re.sub(r"\s+", " ", text)
    print(f"\n=== search {q!r}: {len(rows)} links")
    print("TEXT:", text[:1200])
    out = []
    for href, label in rows:
        p = urllib.parse.unquote(href)
        lab = re.sub(r"<[^>]+>", "", label).strip()
        out.append((p, lab))
        print(" ", lab[:80], "->", p[:160])
    return out

def fetch_json(asset_path):
    p = asset_path.replace("/Assets/View", "/Assets/Json")
    return get(p)

def main():
    import os
    os.makedirs(OUTDIR, exist_ok=True)
    for q in sys.argv[1:]:
        rows = search(q)
        for i, (p, lab) in enumerate(rows):
            if "TextAsset" in lab or "View?Path" in p:
                pass
            body = fetch_json(p)
            fn = os.path.join(OUTDIR, re.sub(r"[^A-Za-z0-9_.-]+", "_", f"{q}_{i}.json"))
            open(fn, "w", encoding="utf-8").write(body)
            print(f"saved {fn} len={len(body)}")
            # try extract embedded JSON string (m_Script)
            try:
                obj = json.loads(body)
                script = obj.get("m_Script") or ""
                if isinstance(script, str) and script.strip().startswith("{"):
                    inner = json.loads(script)
                    print(f"  embedded JSON keys: {len(inner)} -> {list(inner.keys())[:12]}")
                    out2 = fn.replace(".json", "_inner.json")
                    json.dump(inner, open(out2, "w", encoding="utf-8"), indent=1)
                    print(f"  saved {out2}")
                elif isinstance(script, str) and script.strip():
                    print(f"  m_Script preview: {script[:300]!r}")
                else:
                    print(f"  top-level keys: {list(obj.keys())[:15]}")
            except Exception as e:
                print("  parse note:", repr(e)[:200])

if __name__ == "__main__":
    main()
