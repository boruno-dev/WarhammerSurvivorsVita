#!/usr/bin/env python3
"""Disassemble SetEnemySpriteAndAnimations + PlayDeathAnimation (arm64)
and print mov-immediates / field loads near FPS handling."""
import sys
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN

SO = "analysis/apk_root/lib/arm64-v8a/libil2cpp.so"
FUNCS = {
    "GameManager.get_PlayerPxSpeed": (0x6EFBB64, 0x120),
}

data = open(SO, "rb").read()
md = Cs(CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN)
md.detail = False
for name, (off, size) in FUNCS.items():
    print(f"\n===== {name} fileoff={off:#x} =====")
    code = data[off:off + size]
    for ins in md.disasm(code, off):
        ops = ins.op_str
        # keep interesting lines: immediates, loads with big offsets, branches/calls
        keep = True
        if keep:
            print(f"{ins.address:#010x}: {ins.mnemonic:8s} {ops}")
        if ins.mnemonic == "ret":
            break
