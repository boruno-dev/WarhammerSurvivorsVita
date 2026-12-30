import sys, re, urllib.request, urllib.parse, collections
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
body = urllib.request.urlopen("http://127.0.0.1:18080/Search/View?q=Data", timeout=600).read().decode("utf-8", "replace")
rows = re.findall(r'data-class="([^"]*)"[^>]*>(.*?)</tr>', body, re.S)
print("total rows", len(rows), collections.Counter(c for c, _ in rows))
for cls, chunk in rows:
    if cls != "TextAsset":
        continue
    cells = [re.sub(r"<[^>]+>", "", c).strip() for c in re.findall(r"<td[^>]*>(.*?)</td>", chunk, re.S)]
    m = re.search(r'href="([^"]*)"', chunk)
    print("TA:", cells, "->", urllib.parse.unquote(m.group(1))[:170] if m else "")
