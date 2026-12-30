import sys, json, urllib.request
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
spec = json.loads(urllib.request.urlopen("http://127.0.0.1:18080/openapi.json", timeout=20).read())
for path, ops in spec["paths"].items():
    for method, op in ops.items():
        params = [p.get("name") for p in op.get("parameters", [])]
        body = ""
        if "requestBody" in op:
            rb = op["requestBody"]
            body = " body=" + ",".join((rb.get("content") or {}).keys())
        print(f"{method.upper():6} {path} params={params}{body} :: {op.get('summary','')}")
print("\n--- schemas ---")
for name, sch in (spec.get("components", {}).get("schemas") or {}).items():
    props = list((sch.get("properties") or {}).keys())
    print(name, props[:20], "required=", sch.get("required"))
