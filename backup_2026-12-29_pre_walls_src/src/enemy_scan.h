// Fast enemy distance tests (included by main.c).
//
// Positions and radii are mirrored in flat arrays and tested eight at a time. A
// coarse grid remembers which groups of sixteen have a member near each cell, so
// most groups are never looked at. Both only find candidates: the caller keeps
// its original per-enemy code and order, and gets the results a plain loop over
// enemies[] would give.
#include <arm_neon.h>
static float es_x[ALL_ENEMIES + 8] __attribute__((aligned(16)));
static float es_y[ALL_ENEMIES + 8] __attribute__((aligned(16)));
static float es_r[ALL_ENEMIES + 8] __attribute__((aligned(16)));
_Static_assert(ALL_ENEMIES <= 1024, "one bit per group of 16 enemies in a uint64_t");

// 64 px cells, repeating every 2048 px (a far enemy in the same cell only costs a wasted test).
#define ES_GRID 32
#define ES_SLACK 8.0f    // and this much margin, so small moves don't need a new entry
static uint64_t es_grid[ES_GRID][ES_GRID];
static float es_mx[ALL_ENEMIES], es_my[ALL_ENEMIES];   // where each was entered

static inline int ifloor(float f) { int i = (int)f; return i - (f < (float)i); } // floorf is a library call on this processor
static inline void es_cells(float c, float half, int *a, int *b) {
  *a = ifloor((c - half) * (1.0f / 64.0f)); *b = ifloor((c + half) * (1.0f / 64.0f));
  if (*b - *a >= ES_GRID) *b = *a + ES_GRID - 1;
}
static inline void es_set(int i) {   // after enemy i moved or died; old cells stay marked, which is harmless
  const Enemy *e = &enemies[i];
  es_y[i] = e->y; es_r[i] = e->radius;
  if (!e->alive || e->ghosted) { es_x[i] = 1e15f; return; }   // out of everyone's reach
  es_x[i] = es_mx[i] = e->x;
  es_my[i] = e->y;
  int x0, x1, y0, y1;
  es_cells(e->x, e->radius + ES_SLACK + 0.5f, &x0, &x1);
  es_cells(e->y, e->radius + ES_SLACK + 0.5f, &y0, &y1);
  uint64_t bit = 1ull << (i >> 4);
  for (int y = y0; y <= y1; y++)
    for (int x = x0; x <= x1; x++) es_grid[y & (ES_GRID - 1)][x & (ES_GRID - 1)] |= bit;
}
static inline void es_moved(int i) {   // same, for a live enemy that moved a little
  const Enemy *e = &enemies[i];
  if (fabsf(e->x - es_mx[i]) > ES_SLACK || fabsf(e->y - es_my[i]) > ES_SLACK) es_set(i);
  else { es_x[i] = e->x; es_y[i] = e->y; }
}
static void es_sync(void) {
  memset(es_grid, 0, sizeof(es_grid));
  for (int k = 0; k < ep_top; k++) { // the bullets' stand-ins
    Enemy *e = &enemies[MAX_ENEMIES + k]; const EProj *p = &eprojs[k];
    e->alive = p->alive && p->kind;
    if (e->alive) { e->x = p->x; e->y = p->y; e->radius = p->radius; }
  }
  int top = MAX_ENEMIES + ep_top;
  for (int i = 0; i < top; i++) es_set(i);
  for (int i = top; i < top + 8; i++) { es_x[i] = 1e15f; es_y[i] = es_r[i] = 0; }
  while (ep_top > 0 && !eprojs[ep_top - 1].alive) ep_top--;
}
// Groups that may have a member within half (plus its own reach) of a point.
static inline uint64_t es_near(float px, float py, float half) {
  int x0, x1, y0, y1;
  es_cells(px, half, &x0, &x1); es_cells(py, half, &y0, &y1);
  uint64_t near = 0;
  for (int y = y0; y <= y1; y++)
    for (int x = x0; x <= x1; x++) near |= es_grid[y & (ES_GRID - 1)][x & (ES_GRID - 1)];
  return near;
}
// Start of the first group in near, at or after group from/8, that may contain an enemy
// with distance < (its radius + r) * k. Returns ALL_ENEMIES when there is none.
static inline int es_next_group(int from, uint64_t near, float x, float y, float r, float k) {
  float32x4_t px = vdupq_n_f32(x), py = vdupq_n_f32(y), pr = vdupq_n_f32(r), pk = vdupq_n_f32(k * 1.0001f);
  for (near &= ~0ull << (from >> 4); near; near &= near - 1) for (int j = __builtin_ctzll(near) * 16, end = j + 16; j < end; j += 8) {
    if (j < from) continue;
    float32x4_t ax = vsubq_f32(vld1q_f32(es_x + j), px), ay = vsubq_f32(vld1q_f32(es_y + j), py);
    float32x4_t bx = vsubq_f32(vld1q_f32(es_x + j + 4), px), by = vsubq_f32(vld1q_f32(es_y + j + 4), py);
    float32x4_t ar = vmulq_f32(vaddq_f32(vld1q_f32(es_r + j), pr), pk), br = vmulq_f32(vaddq_f32(vld1q_f32(es_r + j + 4), pr), pk);
    uint32x4_t a = vcltq_f32(vmlaq_f32(vmulq_f32(ax, ax), ay, ay), vmulq_f32(ar, ar));
    uint32x4_t b = vcltq_f32(vmlaq_f32(vmulq_f32(bx, bx), by, by), vmulq_f32(br, br));
    uint16x8_t both = vcombine_u16(vmovn_u32(a), vmovn_u32(b));
    if (vget_lane_u64(vreinterpret_u64_u8(vmovn_u16(both)), 0)) return j;
  }
  return ALL_ENEMIES;
}
// Same answer as nearest_enemy(): the closest one, lowest index on a tie.
static Enemy *es_nearest(float x, float y, float maxd2) {
  float32x4_t px = vdupq_n_f32(x), py = vdupq_n_f32(y), best = vdupq_n_f32(maxd2);
  static const uint32_t FIRST[4] = {0, 1, 2, 3};
  uint32x4_t idx = vld1q_u32(FIRST), four = vdupq_n_u32(4), bi = vdupq_n_u32(0xFFFFFFFFu);
  for (int j = 0; j < MAX_ENEMIES + ep_top; j += 4) {
    float32x4_t dx = vsubq_f32(vld1q_f32(es_x + j), px), dy = vsubq_f32(vld1q_f32(es_y + j), py);
    float32x4_t d = vmlaq_f32(vmulq_f32(dx, dx), dy, dy);
    uint32x4_t lt = vcltq_f32(d, best);
    best = vbslq_f32(lt, d, best);
    bi = vbslq_u32(lt, idx, bi);
    idx = vaddq_u32(idx, four);
  }
  float d[4]; uint32_t k[4];
  vst1q_f32(d, best); vst1q_u32(k, bi);
  int w = -1;
  for (int i = 0; i < 4; i++)
    if (k[i] != 0xFFFFFFFFu && (w < 0 || d[i] < d[w] || (d[i] == d[w] && k[i] < k[w]))) w = i;
  return w < 0 ? NULL : &enemies[k[w]];
}
