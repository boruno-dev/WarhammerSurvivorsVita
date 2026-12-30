import pathlib, collections, re, sys
raw = pathlib.Path(sys.argv[1]).read_bytes()
try:
    t = raw.decode("utf-8")
    if "\x00" in t:
        raise UnicodeDecodeError("utf-8", raw, 0, 1, "nulls")
except UnicodeDecodeError:
    t = raw.decode("utf-16", errors="replace")
lines = [l for l in t.splitlines() if "rect=" in l]
print("hits", len(lines))
pref = collections.Counter()
for l in lines:
    m = re.match(r"'([^']+)'", l)
    if m:
        pref["_".join(m.group(1).split("_")[:3])] += 1
for k, v in sorted(pref.items(), key=lambda kv: -kv[1])[:50]:
    print(v, k)
print("--- samples ---")
seen = set()
for l in lines:
    m = re.match(r"'([^']+)'", l)
    if not m:
        continue
    p = "_".join(m.group(1).split("_")[:3])
    if p not in seen:
        seen.add(p)
        print(l[:200])
    if len(seen) >= 50:
        break
