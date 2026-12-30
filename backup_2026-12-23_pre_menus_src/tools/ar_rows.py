import sys, re, urllib.request, urllib.parse, collections
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
q = sys.argv[1]
body = urllib.request.urlopen("http://127.0.0.1:18080/Search/View?q=" + urllib.parse.quote(q), timeout=300).read().decode("utf-8", "replace")
rows = re.findall(r'data-class="([^"]*)"[^>]*>(.*?)</tr>', body, re.S)
print("rows", len(rows), "classes:", collections.Counter(c for c, _ in rows))
for cls, chunk in rows[:14]:
    cells = [re.sub(r"<[^>]+>", "", c).strip() for c in re.findall(r"<td[^>]*>(.*?)</td>", chunk, re.S)]
    m = re.search(r'href="([^"]*)"', chunk)
    print(cls, cells, "->", urllib.parse.unquote(m.group(1))[:150] if m else "")
