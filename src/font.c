// Text renderer: real Alagard font baked from the game's TextMeshPro SDF
// atlas (assets/alagard.raw, tools/bake_alagard.py) with proportional
// advances from src/alagard_metrics.h. The sheet sits on the same atlas page as
// the in-game sprites, so a frame's text normally adds no draw call of its own.
//
// Scale semantics: font_print scale s gives advance 4*s for the widest glyph,
// quad height 7*s, line height 7*s. Alagard cells are 32x56 in a 512x512 sheet
// (16 cols), so 1 cell unit = s/8 px and the cell maps onto a 4*s x 7*s quad.
#include "font.h"
#include "alagard_metrics.h"
#include <stdarg.h>
#include <stdio.h>

#define MAX_CHARS 4096
#define GLYPHS (int)sizeof(ALAGARD_ADV) // ASCII from 32, then the letters bake_alagard.py adds from byte 0x80

typedef struct { float x0, y0, x1, y1; uint16_t u0, v0, u1, v1; } Glyph;   // visible part of the cell, in cell units
static Glyph glyph[GLYPHS];
static GfxPage *page;
typedef struct { float x, y, s; uint32_t color, low; uint32_t code; } Item;
uint32_t font_low = 0;
static Item items[MAX_CHARS];
static int nitems;

static unsigned code_of(char c) {
  unsigned code = (unsigned char)c - 32u;
  return code < GLYPHS ? code : '?' - 32;
}
static float adv_px(char c, float scale) { return (float)ALAGARD_ADV[code_of(c)] * scale * 0.125f; }

float font_text_width(const char *s, float scale) {
  float w = 0;
  for (const char *p = s; *p; p++) w += adv_px(*p, scale);
  return w;
}

int font_init(const Tex *sheet) {
  page = sheet->data;
  if (!page) return -1;
  for (int i = 0; i < GLYPHS; i++) {
    float cx = (float)((i % ALAGARD_COLS) * ALAGARD_CELL_W), cy = (float)((i / ALAGARD_COLS) * ALAGARD_CELL_H);
    float x0 = cx, y0 = cy, x1 = cx + ALAGARD_CELL_W, y1 = cy + ALAGARD_CELL_H;
    // the atlas only holds the visible part of the sheet
    if (x0 < sheet->x0) x0 = sheet->x0;
    if (y0 < sheet->y0) y0 = sheet->y0;
    if (x1 > cx + ALAGARD_ADV[i] + 2) x1 = cx + ALAGARD_ADV[i] + 2; // no more than the glyph: the filter would show the next cell's edge
    if (x1 > sheet->x1) x1 = sheet->x1;
    if (y1 > sheet->y1) y1 = sheet->y1;
    if (x1 <= x0 || y1 <= y0) continue;
    glyph[i] = (Glyph){x0 - cx, y0 - cy, x1 - cx, y1 - cy,
                       gfx_half((sheet->ax + x0) / page->w), gfx_half((sheet->ay + y0) / page->h),
                       gfx_half((sheet->ax + x1) / page->w), gfx_half((sheet->ay + y1) / page->h)};
  }
  return 0;
}

void font_print(float x, float y, float scale, uint32_t abgr, const char *fmt, ...) {
  char buf[256];
  va_list ap;
  va_start(ap, fmt);
  vsnprintf(buf, sizeof buf, fmt, ap);
  va_end(ap);
  float cx = x;
  for (const char *p = buf; *p && nitems < MAX_CHARS; p++) {
    char c = *p;
    if (c == '\n') { y += scale * 7; cx = x; continue; }
    if (c != ' ') items[nitems++] = (Item){cx, y, scale, abgr, font_low ? font_low : abgr, code_of(c)};
    cx += adv_px(c, scale);
  }
}

void font_flush(void) {
  for (int i = 0; i < nitems; i++) {
    const Item *it = &items[i];
    const Glyph *g = &glyph[it->code];
    if (g->x1 <= g->x0) continue;
    float s = it->s * 0.125f;
    float x0 = it->x + g->x0 * s, y0 = it->y + g->y0 * s, x1 = it->x + g->x1 * s, y1 = it->y + g->y1 * s;
    VtxS *v = gfx_quads(page, BLEND_ALPHA, 1);
    v[0] = (VtxS){x0, y0, g->u0, g->v0, it->color};
    v[1] = (VtxS){x1, y0, g->u1, g->v0, it->color};
    v[2] = (VtxS){x0, y1, g->u0, g->v1, it->low};
    v[3] = (VtxS){x1, y1, g->u1, g->v1, it->low};
  }
  nitems = 0;
}
