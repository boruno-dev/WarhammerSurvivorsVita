import UnityPy, sys
path = sys.argv[1]
env = UnityPy.load(path)
for obj in env.objects:
    if obj.type.name != "AudioClip":
        continue
    tree = obj.read_typetree()
    keys = {k: (len(v) if isinstance(v, (bytes, bytearray)) else v) for k, v in tree.items()
            if k not in ("m_AudioData",)}
    print("clip keys:", keys)
    data = tree.get("m_AudioData")
    print("m_AudioData type:", type(data), "len:", len(data) if data else 0)
    if data:
        print("first bytes:", bytes(data[:16]))
        out = sys.argv[2] if len(sys.argv) > 2 else "clip.bin"
        open(out, "wb").write(bytes(data))
        print("wrote", out)
