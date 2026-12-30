#!/usr/bin/env python3
"""Disassemble StormBolter (and base Weapon) fire routines from libil2cpp.

Offsets come from the Il2CppDumper dump (analysis/il2cpp_out/dump.cs,
"Offset:" field). Prints arm64 with field-offset loads annotated.
"""
import sys
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN

SO = "analysis/apk_root/lib/arm64-v8a/libil2cpp.so"
# (file offset, byte length) -- lengths bound each function up to the next one.
FUNCS = {
    "StormBolter.get_Directions": (0x7B38AE8, 0x18),
    "StormBolter.get_RepeatInterval": (0x7B38B08, 0xBC),
    "StormBolter.GetFiringInterval": (0x7B38DF4, 0x8C),
    "StormBolter.Fire": (0x7B38E80, 0xC4),
    "StormBolter.FireRoundVolley": (0x7B38F44, 0x1A4),
    "StormBolter.FireOneProjectile": (0x7B390E8, 0x38),
    "StormBolter.FireProjectileLocal": (0x7B39120, 0x234),
    "StormBolter.FireInDirection": (0x7B39354, 0x380),
    "StormBolter.<FireRoundVolley>b__0": (0x7B398CC, 0xD0),
    "StormBolter.<FireRoundVolley>b__1": (0x7B3999C, 0x180),
}


def main(only=None):
    data = open(SO, "rb").read()
    md = Cs(CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN)
    for name, (off, size) in FUNCS.items():
        if only and only not in name:
            continue
        print("\n===== %s  fileoff=%#x size=%#x =====" % (name, off, size))
        code = data[off:off + size]
        n = 0
        for ins in md.disasm(code, off):
            print("%010x: %-8s %s" % (ins.address, ins.mnemonic, ins.op_str))
            n += 1
            if ins.mnemonic == "ret" and n > 2:
                print("... (ret)")
                break


if __name__ == "__main__":
    main(sys.argv[1] if len(sys.argv) > 1 else None)
