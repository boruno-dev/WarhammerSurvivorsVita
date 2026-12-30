// Text renderer: real Alagard font baked from the game's TextMeshPro SDF
// atlas (assets/alagard.raw, tools/bake_alagard.py) with proportional
// advances from src/alagard_metrics.h. Falls back to a tiny 3x5 bitmap font
// if the atlas file is missing. Text is batched into one draw per color run.
//
// Scale semantics (unchanged from the 3x5 font): font_print scale s gives
// advance 4*s for the widest glyph, quad height 7*s, line height 7*s.
// Alagard cells are 32x56 in a 512x512 sheet (16 cols), so 1 cell unit =
// s/8 px horizontally and the cell maps onto a 4*s x 7*s quad.
#include "font.h"
#include "gfx.h"
#include "mathx.h"
#include "alagard_metrics.h"
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct { char c; const char *rows; } Glyph;  // rows: 15 chars, 3 per row, top to bottom

static const Glyph GLYPHS[] = {
  {'0', "111101101101111"}, {'1', "010110010010111"}, {'2', "111001111100111"}, {'3', "111001111001111"},
  {'4', "101101111001001"}, {'5', "111100111001111"}, {'6', "111100111101111"}, {'7', "111001001001001"},
  {'8', "111101111101111"}, {'9', "111101111001111"},
  {'A', "010101111101101"}, {'B', "110101110101110"}, {'C', "011100100100011"}, {'D', "110101101101110"},
  {'E', "111100110100111"}, {'F', "111100110100100"}, {'G', "011100101101011"}, {'H', "101101111101101"},
  {'I', "111010010010111"}, {'J', "001001001101010"}, {'K', "101101110101101"}, {'L', "100100100100111"},
  {'M', "101111111101101"}, {'N', "110101101101101"}, {'O', "010101101101010"}, {'P', "110101110100100"},
  {'Q', "010101101110011"}, {'R', "110101110101101"}, {'S', "011100010001110"}, {'T', "111010010010010"},
  {'U', "101101101101111"}, {'V', "101101101101010"}, {'W', "101101111111101"}, {'X', "101101010101101"},
  {'Y', "101101010010010"}, {'Z', "111001010100111"},
  {'.', "000000000000010"}, {':', "000010000010000"}, {'-', "000000111000000"}, {'+', "000010111010000"},
  {'/', "001001010100100"}, {'%', "101001010100101"}, {'(', "010100100100010"}, {')', "010001001001010"},
  {'=', "000111000111000"}, {',', "000000000010100"}, {'!', "010010010000010"}, {'>', "100010001010100"},
  {'<', "001010100010001"}, {'_', "000000000000111"}, {'[', "110100100100110"}, {']', "011001001001011"},
  {'#', "101111101111101"}, {'*', "000101010101000"}, {'?', "111001010000010"}, {'@', "111101111100011"},
};

#define TEX 512
#define FALLBACK_TEX 64
#define CELL_W 4
#define CELL_H 6
#define MAX_CHARS 4096

static Tex fontTex;
static int use_alagard = 0;
typedef struct { float x, y, s; uint32_t color; char c; } Item;
static Item items[MAX_CHARS];
static int nitems;

static float adv_px(char c, float scale) {
  unsigned char uc = (unsigned char)c;
  if (use_alagard) {
    if (uc < 32 || uc > 126) uc = '?';
    return (float)ALAGARD_ADV[uc - 32] * scale * 0.125f;
  }
  return scale * 4.0f;
}

float font_text_width(const char *s, float scale) {
  float w = 0;
  for (const char *p = s; *p; p++) w += adv_px(*p, scale);
  return w;
}

int font_init(void) {
  // Preferred: real Alagard sheet (512x512 RGBA raw).
  FILE *f = fopen("app0:alagard.raw", "rb");
  if (f) {
    uint32_t *px = (uint32_t *)malloc((size_t)TEX * TEX * 4);
    if (px && fread(px, 4, (size_t)TEX * TEX, f) == (size_t)TEX * TEX &&
        tex_create(&fontTex, TEX, TEX, px, 1) == 0) {
      free(px);
      fclose(f);
      use_alagard = 1;
      return 0;
    }
    free(px);
    fclose(f);
  }
  // Fallback: baked 3x5 font.
  static uint32_t px[FALLBACK_TEX * FALLBACK_TEX];
  memset(px, 0, sizeof px);
  for (unsigned g = 0; g < sizeof GLYPHS / sizeof GLYPHS[0]; g++) {
    int code = (unsigned char)GLYPHS[g].c - 32;
    int cx = (code % 16) * CELL_W, cy = (code / 16) * CELL_H;
    for (int r = 0; r < 5; r++)
      for (int c = 0; c < 3; c++)
        if (GLYPHS[g].rows[r * 3 + c] == '1') px[(cy + r) * FALLBACK_TEX + cx + c] = 0xFFFFFFFF;
  }
  use_alagard = 0;
  return tex_create(&fontTex, FALLBACK_TEX, FALLBACK_TEX, px, 0);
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
    if (!use_alagard && c >= 'a' && c <= 'z') c -= 32;
    if (c != ' ') items[nitems++] = (Item){cx, y, scale, abgr, c};
    cx += adv_px(c, scale);
  }
}

void font_flush(void) {
  if (!nitems) return;
  mat4 ortho = m4_ortho(0, SCREEN_W, SCREEN_H, 0, -1, 1);
  gfx_depth(0, 0);
  gfx_cull(0);
  int i = 0;
  while (i < nitems) {
    // one batch per color run
    uint32_t col = items[i].color;
    int j = i;
    while (j < nitems && items[j].color == col) j++;
    int n = j - i;
    VtxT *v = gfx_frame_alloc(n * 4 * sizeof(VtxT), 16);
    uint16_t *ix = gfx_frame_alloc(n * 6 * sizeof(uint16_t), 16);
    if (!v || !ix) break;
    for (int k = 0; k < n; k++) {
      const Item *it = &items[i + k];
      int code = (unsigned char)it->c - 32;
      float u0, v0, u1, v1, qw, qh;
      if (use_alagard) {
        if (code < 0 || code >= 95) code = '?' - 32;
        u0 = (float)((code % ALAGARD_COLS) * ALAGARD_CELL_W) / ALAGARD_TEX;
        v0 = (float)((code / ALAGARD_COLS) * ALAGARD_CELL_H) / ALAGARD_TEX;
        u1 = u0 + (float)ALAGARD_CELL_W / ALAGARD_TEX;
        v1 = v0 + (float)ALAGARD_CELL_H / ALAGARD_TEX;
        qw = it->s * 4.0f; qh = it->s * 7.0f;
      } else {
        if (code < 0 || code >= 96) code = '?' - 32;
        u0 = (float)((code % 16) * CELL_W) / FALLBACK_TEX; v0 = (float)((code / 16) * CELL_H) / FALLBACK_TEX;
        u1 = u0 + 3.0f / FALLBACK_TEX; v1 = v0 + 5.0f / FALLBACK_TEX;
        qw = 3 * it->s; qh = 5 * it->s;
      }
      float x0 = it->x, y0 = it->y, x1 = x0 + qw, y1 = y0 + qh;
      v[k * 4 + 0] = (VtxT){x0, y0, 0, u0, v0};
      v[k * 4 + 1] = (VtxT){x1, y0, 0, u1, v0};
      v[k * 4 + 2] = (VtxT){x0, y1, 0, u0, v1};
      v[k * 4 + 3] = (VtxT){x1, y1, 0, u1, v1};
      uint16_t b = (uint16_t)(k * 4);
      ix[k * 6 + 0] = b; ix[k * 6 + 1] = b + 1; ix[k * 6 + 2] = b + 2;
      ix[k * 6 + 3] = b + 2; ix[k * 6 + 4] = b + 1; ix[k * 6 + 5] = b + 3;
    }
    float tint[4] = {(col & 0xFF) / 255.0f, ((col >> 8) & 0xFF) / 255.0f, ((col >> 16) & 0xFF) / 255.0f,
                     ((col >> 24) & 0xFF) / 255.0f};
    gfx_bind_tex(&fontTex, BLEND_ALPHA, tint);
    gfx_mvp(ortho.m);
    gfx_draw16(v, ix, n * 6);
    i = j;
  }
  nitems = 0;
  gfx_depth(1, 1);
}
