// .lzt: one RGBA8 image, LZ4-compressed in independent blocks.
// Written by tools/pack_textures.c, read by gfx.c.
#pragma once
#include <stdint.h>
#define LZT_MAGIC 0x31545A4Cu /* "LZT1" */
#define LZT_BLOCK (512 * 1024)
typedef struct { uint32_t magic, w, h, nblocks; } LztHeader; // then uint32_t size[nblocks], then the blocks
