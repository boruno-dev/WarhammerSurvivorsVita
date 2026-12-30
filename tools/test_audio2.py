import UnityPy, sys
env = UnityPy.load(sys.argv[1])
print("files:", list(env.files.keys())[:20] if hasattr(env, "files") else "?")
try:
    print("file_system:", list(env.file_system.files.keys())[:20])
except Exception as e:
    print("file_system err", e)
for obj in env.objects:
    if obj.type.name == "AudioClip":
        clip = obj.read()
        print("clip attrs:", [a for a in dir(clip) if not a.startswith("_")][:30])
        try:
            samples = clip.samples
            print("samples type:", type(samples))
            if isinstance(samples, dict):
                for k, v in samples.items():
                    print(" channel", k, type(v), len(v) if v else 0, bytes(v[:12]) if v else b"")
                    open(sys.argv[2], "wb").write(bytes(v))
                    print("wrote", sys.argv[2])
            else:
                print("samples len:", len(samples) if samples else 0)
        except Exception as e:
            import traceback; traceback.print_exc()
        break
