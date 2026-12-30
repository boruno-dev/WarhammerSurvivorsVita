// Static ground mesh for the current stage (included by main.c).
//
// The tilemap never changes during a run, so it is converted to vertices once,
// while the loading screen is up. Tiles are cut at 512 px chunk borders; that
// makes every chunk self-contained, so its layers can simply be stored back to
// front and one draw call shows all layers of a whole row of chunks.
// Before, every visible tile of every layer was rebuilt by the CPU each frame.
#define MAP_CHUNK 512
typedef struct {
  SceUID uid;
  VtxG *v;
  int stage, wrap;
  int ox, oy;            // world position of chunk (0,0)
  int cols, rows;
  uint32_t *start;       // first quad of each chunk, plus the end
} MapMesh;
static MapMesh map_mesh = {-1, NULL, -1, 0, 0, 0, 0, 0, NULL};

typedef struct {         // decoration sprite, corners precomputed at the stage's camera scale
  float cx, cy;          // world position
  float reach;           // culling radius in world px
  float dx[4], dy[4];    // screen offsets
  uint16_t u[4], v[4];
  unsigned tint;
} MapPropQuad;
static MapPropQuad *map_props = NULL;
static float map_uv_off = 0; // test scene "lines": the ground's texture positions this much of a texel off, as the Vita may round them
static int map_props_n = 0, map_props_back = 0;   // the first map_props_back are drawn behind the actors

static int floor_div(int a, int b) { int q = a / b; return q * b > a ? q - 1 : q; }

// Adds one tile, cut at chunk (and map repeat) borders. All positions in half
// pixels, because tile centres of odd sizes fall between pixels.
// cursor[] is the next free quad per chunk; out == NULL only counts.
static void map_mesh_tile(const StageMap *m, const short *rect, int cxh, int cyh, int flags, unsigned tint,
                          uint32_t *cursor, VtxG *out) {
  int fx = flags & 1, fy = (flags >> 1) & 1, rot = (flags >> 2) & 3;
  static const int CA[4] = {1, 0, -1, 0}, SA[4] = {0, -1, 0, 1};   // cos, sin of -90 * rot degrees
  int w = rect[2], h = rect[3];
  int ew = (rot & 1) ? h : w, eh = (rot & 1) ? w : h;              // half extents
  int perx = m->world_w * 2, pery = m->world_h * 2, ch = MAP_CHUNK * 2;
  int offx = map_mesh.ox * 2, offy = map_mesh.oy * 2;
  for (int y = cyh - eh, ynext; y < cyh + eh; y = ynext) {
    int ky = map_mesh.wrap ? floor_div(y, pery) * pery : offy, ly = y - ky, cy = ly / ch;
    ynext = ky + (cy + 1) * ch;
    if (map_mesh.wrap && ynext > ky + pery) ynext = ky + pery;
    if (ynext > cyh + eh) ynext = cyh + eh;
    for (int x = cxh - ew, xnext; x < cxh + ew; x = xnext) {
      int kx = map_mesh.wrap ? floor_div(x, perx) * perx : offx, lx = x - kx, cx = lx / ch;
      xnext = kx + (cx + 1) * ch;
      if (map_mesh.wrap && xnext > kx + perx) xnext = kx + perx;
      if (xnext > cxh + ew) xnext = cxh + ew;
      uint32_t q = cursor[cy * map_mesh.cols + cx]++;
      if (!out) continue;
      int X[4] = {x, xnext, x, xnext}, Y[4] = {y, y, ynext, ynext};
      VtxG *v = out + (size_t)q * 4;
      for (int i = 0; i < 4; i++) {
        int rx = X[i] - cxh, ry = Y[i] - cyh;
        int tx = rx * CA[rot] + ry * SA[rot], ty = ry * CA[rot] - rx * SA[rot];
        if (fx) tx = -tx;
        if (fy) ty = -ty;
        v[i] = (VtxG){(int16_t)(X[i] - kx), (int16_t)(Y[i] - ky),
                      gfx_half(((float)(rect[0] * 2 + tx + w) + map_uv_off * 2) / (float)(m->sheet_pw * 2)),
                      gfx_half(((float)(rect[1] * 2 + ty + h) + map_uv_off * 2) / (float)(m->sheet_ph * 2)), tint};
      }
    }
  }
}

static unsigned map_tint(const StageMap *m, int idx) {
  if (idx <= 0 || idx >= m->ntints) return 0xFFFFFFFFu;
  const unsigned char *c = m->tints[idx];
  return RGBA8(c[0], c[1], c[2], c[3]);
}

static void map_mesh_pass(const StageMap *m, uint32_t *cursor, VtxG *out) {
  for (int li = 0; li < m->nlayers; li++) {
    const MapLayer *layer = &m->layers[li];
    for (int tinted = 0; tinted < 2; tinted++)   // tinted tiles lie on top of their layer
      for (int ri = 0; ri < layer->nruns; ri++) {
        const MapTileRun *r = &layer->runs[ri];
        if ((r->tint != 0) != tinted) continue;
        const short *rect = m->sprites[r->spr];
        for (int k = 0; k < r->run; k++)
          map_mesh_tile(m, rect, ((r->cx + k - m->mincx) * 32 + 16 + rect[4]) * 2,
                        ((m->maxcy - r->cy) * 32 + 16 + rect[5]) * 2, r->flags, map_tint(m, r->tint), cursor, out);
      }
  }
}

static void map_props_build(const StageMap *m) {
  free(map_props);
  map_props = (MapPropQuad *)malloc((size_t)(m->nprops + 1) * sizeof(MapPropQuad));
  map_props_n = map_props_back = 0;
  if (!map_props) return;
  for (int front = 0; front < 2; front++) {
    for (int i = 0; i < m->nprops; i++) {
      const MapProp *p = &m->props[i];
      if ((p->order >= 25) != front || p->spr < 0 || p->spr >= m->nsprites) continue;
      const short *rect = m->sprites[p->spr];
      float sx = (p->sx / 100.0f) * cam_scale_cur * ((p->flags & 1) ? -1.0f : 1.0f) * ((p->flags & 4) ? -1.0f : 1.0f);
      float sy = (p->sy / 100.0f) * cam_scale_cur * ((p->flags & 2) ? -1.0f : 1.0f) * ((p->flags & 8) ? -1.0f : 1.0f);
      float rad = -(float)p->rot * 0.1f * (PI_F / 180.0f);   // Unity CCW (Y-up) -> screen CW
      float cs = cosf(rad), sn = sinf(rad);
      MapPropQuad *q = &map_props[map_props_n++];
      q->cx = (float)p->x; q->cy = (float)p->y;
      q->reach = fmaxf((float)rect[2] * fabsf(sx), (float)rect[3] * fabsf(sy)) / cam_scale_cur;
      q->tint = map_tint(m, p->tint);
      for (int c = 0; c < 4; c++) {
        float lx = ((c & 1) ? 0.5f : -0.5f) * (float)rect[2] * sx, ly = ((c & 2) ? 0.5f : -0.5f) * (float)rect[3] * sy;
        q->dx[c] = lx * cs - ly * sn; q->dy[c] = lx * sn + ly * cs;
        q->u[c] = gfx_half((float)(rect[0] + ((c & 1) ? rect[2] : 0)) / (float)m->sheet_pw);
        q->v[c] = gfx_half((float)(rect[1] + ((c & 2) ? rect[3] : 0)) / (float)m->sheet_ph);
      }
    }
    if (!front) map_props_back = map_props_n;
  }
}

static void map_mesh_build(int stage, int wrap) {
  const StageMap *m = &STAGE_MAPS[stage];
  map_props_build(m);   // depends on the camera scale, which is set per stage
  if (map_mesh.stage == stage && map_mesh.v) return;
  gfx_block_free(map_mesh.uid);
  free(map_mesh.start);
  map_mesh = (MapMesh){-1, NULL, -1, wrap && m->world_w > 0 && m->world_h > 0, 0, 0, 0, 0, NULL};
  int x0 = 0, y0 = 0, x1 = m->world_w, y1 = m->world_h;
  if (!map_mesh.wrap)     // single copy: cover whatever hangs over the edges
    for (int li = 0; li < m->nlayers; li++)
      for (int ri = 0; ri < m->layers[li].nruns; ri++) {
        const MapTileRun *r = &m->layers[li].runs[ri];
        const short *rect = m->sprites[r->spr];
        int e = (rect[2] > rect[3] ? rect[2] : rect[3]) / 2 + 1;
        int xa = (r->cx - m->mincx) * 32 + 16 + rect[4] - e, xb = (r->cx + r->run - 1 - m->mincx) * 32 + 16 + rect[4] + e;
        int y = (m->maxcy - r->cy) * 32 + 16 + rect[5];
        if (xa < x0) x0 = xa;
        if (xb > x1) x1 = xb;
        if (y - e < y0) y0 = y - e;
        if (y + e > y1) y1 = y + e;
      }
  map_mesh.ox = x0; map_mesh.oy = y0;
  map_mesh.cols = (x1 - x0 + MAP_CHUNK - 1) / MAP_CHUNK;
  map_mesh.rows = (y1 - y0 + MAP_CHUNK - 1) / MAP_CHUNK;
  int nc = map_mesh.cols * map_mesh.rows;
  uint32_t *cursor = (uint32_t *)calloc((size_t)nc + 1, sizeof(uint32_t));
  map_mesh.start = (uint32_t *)malloc(((size_t)nc + 1) * sizeof(uint32_t));
  if (!cursor || !map_mesh.start) { free(cursor); return; }
  map_mesh_pass(m, cursor, NULL);
  uint32_t total = 0;
  for (int i = 0; i < nc; i++) { map_mesh.start[i] = total; total += cursor[i]; cursor[i] = map_mesh.start[i]; }
  map_mesh.start[nc] = total;
  map_mesh.v = (VtxG *)gfx_block_alloc((total + 1) * 4 * sizeof(VtxG), 0, &map_mesh.uid);
  if (map_mesh.v) { map_mesh_pass(m, cursor, map_mesh.v); map_mesh.stage = stage; }
  free(cursor);
  log_line("map mesh: stage %d quads=%u chunks=%dx%d %u KB", stage, (unsigned)total, map_mesh.cols, map_mesh.rows,
           (unsigned)(total * 4 * sizeof(VtxG) / 1024));
}

// Which map repeats are on screen (only 0 on bounded stages); reach widens the view.
static void map_repeats(float cam, float view, float period, float pos, float reach, int *k0, int *k1) {
  *k0 = (int)ceilf((cam - reach - pos) / period);
  *k1 = (int)floorf((cam + view + reach - pos) / period);
}

static void draw_map_ground(void) {
  const StageMap *m = &STAGE_MAPS[cur_stage_idx];
  if (!map_sheet_tex.data || !map_mesh.v) {
    vita2d_draw_rectangle(0, 0, SCREEN_W, SCREEN_H, RGBA8(120, 80, 60, 255));
    return;
  }
  float vw = (float)SCREEN_W / cam_scale_cur, vh = (float)SCREEN_H / cam_scale_cur;
  int kx0 = 0, kx1 = 0, ky0 = 0, ky1 = 0;
  if (map_mesh.wrap) {
    kx0 = (int)floorf(cam_x / (float)m->world_w); kx1 = (int)floorf((cam_x + vw) / (float)m->world_w);
    ky0 = (int)floorf(cam_y / (float)m->world_h); ky1 = (int)floorf((cam_y + vh) / (float)m->world_h);
  }
  float mat[16] = {0};
  mat[0] = cam_scale_cur / (float)SCREEN_W; mat[5] = -cam_scale_cur / (float)SCREEN_H; mat[10] = mat[15] = 1.0f;
  for (int ky = ky0; ky <= ky1; ky++)
    for (int kx = kx0; kx <= kx1; kx++) {
      float ox = (float)kx * (float)m->world_w + (float)map_mesh.ox - cam_x;   // mesh origin relative to the view
      float oy = (float)ky * (float)m->world_h + (float)map_mesh.oy - cam_y;
      int c0 = (int)floorf(-ox / MAP_CHUNK), c1 = (int)floorf((vw - ox) / MAP_CHUNK);
      int r0 = (int)floorf(-oy / MAP_CHUNK), r1 = (int)floorf((vh - oy) / MAP_CHUNK);
      if (c0 < 0) c0 = 0;
      if (r0 < 0) r0 = 0;
      if (c1 >= map_mesh.cols) c1 = map_mesh.cols - 1;
      if (r1 >= map_mesh.rows) r1 = map_mesh.rows - 1;
      if (c0 > c1 || r0 > r1) continue;
      mat[12] = ox * cam_scale_cur * 2.0f / (float)SCREEN_W - 1.0f;
      mat[13] = 1.0f - oy * cam_scale_cur * 2.0f / (float)SCREEN_H;
      uint32_t from = 0, to = 0;
      for (int r = r0; r <= r1; r++) {
        uint32_t a = map_mesh.start[r * map_mesh.cols + c0], b = map_mesh.start[r * map_mesh.cols + c1 + 1];
        if (a != to) {   // not adjacent in memory to the previous row
          if (to > from) gfx_mesh(map_sheet_tex.data, map_mesh.v + (size_t)from * 4, to - from, mat);
          from = a;
        }
        to = b;
      }
      if (to > from) gfx_mesh(map_sheet_tex.data, map_mesh.v + (size_t)from * 4, to - from, mat);
    }
}

static void draw_map_props(int from, int to) {
  if (!map_sheet_tex.data || !map_props) return;
  const StageMap *m = &STAGE_MAPS[cur_stage_idx];
  float vw = (float)SCREEN_W / cam_scale_cur, vh = (float)SCREEN_H / cam_scale_cur;
  for (int i = from; i < to; i++) {
    const MapPropQuad *p = &map_props[i];
    int kx0 = 0, kx1 = 0, ky0 = 0, ky1 = 0;
    if (map_mesh.wrap) {
      map_repeats(cam_x, vw, (float)m->world_w, p->cx, p->reach, &kx0, &kx1);
      if (kx0 > kx1) continue;
      map_repeats(cam_y, vh, (float)m->world_h, p->cy, p->reach, &ky0, &ky1);
    } else if (p->cx < cam_x - p->reach || p->cx > cam_x + vw + p->reach ||
               p->cy < cam_y - p->reach || p->cy > cam_y + vh + p->reach) continue;
    for (int ky = ky0; ky <= ky1; ky++)
      for (int kx = kx0; kx <= kx1; kx++) {
        float sx = w2s_x(p->cx + (float)kx * (float)m->world_w), sy = w2s_y(p->cy + (float)ky * (float)m->world_h);
        VtxS *v = gfx_quads(map_sheet_tex.data, BLEND_ALPHA, 1);
        for (int c = 0; c < 4; c++) v[c] = (VtxS){sx + p->dx[c], sy + p->dy[c], p->u[c], p->v[c], p->tint};
      }
  }
}
