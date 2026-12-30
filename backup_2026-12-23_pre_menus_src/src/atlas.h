// Atlas entry format shared by tools/pack_textures.c and the game.
#pragma once
#include <stdint.h>
typedef struct {
  uint32_t hash;            // atlas_hash("file.raw") or atlas_hash("file.raw#frame"), table sorted by it
  uint8_t page, pad;
  int16_t w, h;             // logical image size
  int16_t x0, y0, x1, y1;   // the part of it that has visible pixels (x1 == x0: nothing to draw)
  int16_t ax, ay;           // where logical (0,0) falls on the page (can be negative)
} AtlasEntry;
typedef struct {
  const char *file;
  int w, h;
  int in_vram;              // drawn a lot: video memory. Otherwise main memory.
  int16_t white_x, white_y; // centre of an opaque white patch (for plain rectangles)
  int16_t disc_x, disc_y;   // top left of a white disc, ATLAS_DISC px across
} AtlasPage;
#define ATLAS_DISC 64
static inline uint32_t atlas_hash(const char *s) {
  uint32_t h = 2166136261u;
  while (*s) h = (h ^ (unsigned char)*s++) * 16777619u;
  return h;
}
