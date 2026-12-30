import urllib.request, re, sys
base = "http://127.0.0.1:18080"
html = urllib.request.urlopen(base + "/", timeout=20).read().decode("utf-8", "replace")
open(r"C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\analysis\ar_home.html", "w", encoding="utf-8").write(html)
print("len", len(html))
for m in re.finditer(r"<form[^>]*>.*?</form>", html, re.S | re.I):
    print("\nFORM:", m.group(0)[:600].replace("\n", " "))
for m in re.finditer(r'href="([^"]+)"', html):
    print("href:", m.group(1))
for m in re.finditer(r'(?:src|action)="([^"]+)"', html):
    print("attr:", m.group(1))
print("\n--- body text snippet ---")
text = re.sub(r"<[^>]+>", " ", html)
text = re.sub(r"\s+", " ", text)
print(text[:2000])
