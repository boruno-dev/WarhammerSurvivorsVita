// .lzt: one RGBA8 image, LZ4-compressed in independent blocks.
// Written by tools/pack_textures.c, read by gfx.c.
#pragma once
#include <stdint.h>
#define LZT_MAGIC 0x32545A4Cu /* "LZT2" */
#define LZT_BLOCK (512 * 1024)
// Pixels are stored in the order the graphics chip reads fastest: neighbours close together in memory.
enum { LZT_ROWS, LZT_TILES /* 32x32 px */, LZT_SWIZZLED /* sides are powers of two */ };
typedef struct { uint32_t magic, w, h, nblocks, order; } LztHeader; // then uint32_t size[nblocks], then the blocks
