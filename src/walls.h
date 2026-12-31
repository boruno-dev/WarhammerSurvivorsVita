// The walls, as TilingTileset.HandleWSArcadePhysics builds them and World.separate() keeps bodies out of them
// (results/behaviour_spec.md, section 5). Shapes are the boxes and circles of tools/extract_stage_shapes.py;
// repeating maps repeat their walls. Every 32 px cell lists the shapes that reach into it.
#define WALL_HERO 1
#define WALL_FOE 2
#define WALL_SHOT 4
#define WALL_ANY 7
typedef struct { short shape; signed char ox, oy; } WallRef; // ox, oy: which repeat of the map the shape belongs to
static WallRef *wall_refs = NULL;
static int *wall_first = NULL;        // cw * ch + 1
static unsigned char *wall_floor = NULL; // bit 0 walkable, bit 1 flyable
static int coll_cw = 0, coll_ch = 0;
static int coll_open = 0;             // the map repeats without end
// STAGE_DATA tileset.isTiling per STAGE_DEFS index: all but Hammerhal (10) and the Hobby Tables (12, 14).
static const int STAGE_IS_TILING[STAGE_COUNT_ALL] = { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 1, 0, 1, 0, 1 };
static void map_mesh_build(int stage, int wrap); // map_mesh.h
static int fdiv(int a, int b) { return a >= 0 ? a / b : -((-a + b - 1) / b); }
static int wcell(float v) { return (int)floorf(v * (1.0f / 32.0f)); }
static void build_collision(void) {
  const StageMap *m = &STAGE_MAPS[cur_stage_idx];
  free(wall_refs); free(wall_first); free(wall_floor); wall_refs = NULL; wall_first = NULL; wall_floor = NULL;
  coll_cw = m->world_w / 32; coll_ch = m->world_h / 32;
  coll_open = cur_stage_idx >= 0 && cur_stage_idx < STAGE_COUNT_ALL ? STAGE_IS_TILING[cur_stage_idx] : 1;
  if (coll_cw <= 0 || coll_ch <= 0) return;
  int cells = coll_cw * coll_ch, n = 0;
  wall_first = (int *)calloc((size_t)cells + 1, sizeof(int));
  wall_floor = (unsigned char *)malloc((size_t)cells);
  if (!wall_first || !wall_floor) { free(wall_first); wall_first = NULL; log_line("ERROR no memory for the walls"); return; }
  memset(wall_floor, (m->nwalk ? 0 : 1) | (m->nfly ? 0 : 2), (size_t)cells);
  for (int f = 0; f < 2; f++) {
    const short *run = f ? m->fly : m->walk; int nrun = f ? m->nfly : m->nwalk;
    for (int i = 0; i + 2 < nrun; i += 3)
      for (int k = 0; k < run[i + 2]; k++) {
        int gx = run[i] + k - m->mincx, gy = m->maxcy - run[i + 1];
        if (gx >= 0 && gx < coll_cw && gy >= 0 && gy < coll_ch) wall_floor[gy * coll_cw + gx] |= (unsigned char)(1 << f);
      }
  }
  // count, then fill from the back
  for (int pass = 0; pass < 2; pass++) {
    for (int i = m->nshapes - 1; i >= 0; i--) {
      const MapShape *s = &m->shapes[i];
      int x1 = wcell(s->x + s->w), y1 = wcell(s->y + s->h);
      for (int gy = wcell(s->y); gy <= y1; gy++)
        for (int gx = wcell(s->x); gx <= x1; gx++) {
          int ox = fdiv(gx, coll_cw), oy = fdiv(gy, coll_ch);
          if (!coll_open && (ox || oy)) continue;
          int c = (gy - oy * coll_ch) * coll_cw + gx - ox * coll_cw;
          if (!pass) { wall_first[c]++; n++; }
          else wall_refs[--wall_first[c]] = (WallRef){(short)i, (signed char)-ox, (signed char)-oy};
        }
    }
    if (!pass) {
      wall_refs = (WallRef *)malloc((size_t)(n + 1) * sizeof(WallRef));
      if (!wall_refs) { free(wall_first); wall_first = NULL; log_line("ERROR no memory for the walls"); return; }
      for (int c = 1; c <= cells; c++) wall_first[c] += wall_first[c - 1];
    }
  }
  log_line("walls: stage %d, %dx%d cells, repeats %d, %d shapes in %d places, walkable %d flyable %d runs", cur_stage_idx, coll_cw, coll_ch, coll_open, m->nshapes, n, m->nwalk / 3, m->nfly / 3);
}
// Walks over the shapes near a box: each once, at its place in the world.
typedef struct { int x0, y0, x1, y1, gx, gy, k, end, mx, my, who; float x, y; const MapShape *s; } WallLook;
static void wall_cell(WallLook *w) {
  int gx = w->gx, gy = w->gy; w->mx = w->my = 0; w->k = w->end = 0;
  if (gx < 0 || gy < 0 || gx >= coll_cw || gy >= coll_ch) {
    if (!coll_open) return;
    w->mx = fdiv(gx, coll_cw); w->my = fdiv(gy, coll_ch); gx -= w->mx * coll_cw; gy -= w->my * coll_ch;
  }
  const int *f = &wall_first[gy * coll_cw + gx]; w->k = f[0]; w->end = f[1];
}
static WallLook wall_look(float l, float t, float r, float b, int who) {
  WallLook w = {.x0 = wcell(l), .y0 = wcell(t), .x1 = wcell(r), .y1 = wcell(b), .who = who};
  w.gx = w.x0; w.gy = w.y0;
  if (wall_first) wall_cell(&w); else w.gy = w.y1 + 1;
  return w;
}
static int wall_next(WallLook *w) {
  while (w->gy <= w->y1) {
    while (w->k < w->end) {
      const WallRef *q = &wall_refs[w->k++]; const MapShape *s = &STAGE_MAPS[cur_stage_idx].shapes[q->shape];
      if (!(s->who & w->who)) continue;
      w->x = s->x + (float)((w->mx + q->ox) * coll_cw * 32); w->y = s->y + (float)((w->my + q->oy) * coll_ch * 32); w->s = s;
      int fx = wcell(w->x), fy = wcell(w->y); // seen from the first of its cells within the box only
      if (w->gx != (fx > w->x0 ? fx : w->x0) || w->gy != (fy > w->y0 ? fy : w->y0)) continue;
      return 1;
    }
    if (++w->gx > w->x1) { w->gx = w->x0; w->gy++; }
    if (w->gy <= w->y1) wall_cell(w);
  }
  return 0;
}
static int wall_meets(const WallLook *w, float x, float y, float r) {
  float dx, dy, rr = r;
  if (w->s->circle) { float R = w->s->w * 0.5f; dx = x - w->x - R; dy = y - w->y - R; rr += R; }
  else { dx = x - clampf(x, w->x, w->x + w->s->w); dy = y - clampf(y, w->y, w->y + w->s->h); }
  return dx * dx + dy * dy < rr * rr;
}
static int wall_at(float x, float y, float r, int who) {
  WallLook w = wall_look(x - r, y - r, x + r, y + r, who);
  while (wall_next(&w)) if (wall_meets(&w, x, y, r)) return 1;
  return 0;
}
static int cell_solid_at(float x, float y) { return wall_at(x, y, 0.01f, WALL_SHOT); } // for shots
static int floor_at(float x, float y, int bit) { // is this point on the walkable (1) or the flyable (2) part of the map
  if (!wall_floor) return 1;
  int gx = wcell(x), gy = wcell(y);
  if (gx < 0 || gy < 0 || gx >= coll_cw || gy >= coll_ch) {
    if (!coll_open) return 0;
    gx -= fdiv(gx, coll_cw) * coll_cw; gy -= fdiv(gy, coll_ch) * coll_ch;
  }
  return wall_floor[gy * coll_cw + gx] & bit;
}
// Keeps a circle that has just come from (ox, oy) out of every wall, whatever the angle or the speed.
// World.separate() of the PC game pushes away from a box's middle at its corners and lets a body be that is more than 4 px
// in: a hero could sink in at a corner and then walk through. Here it is always straight out of the nearest side.
static int wall_out(float *x, float *y, float ox, float oy, float r, int who) { // out of the wall it is deepest in
  float px = 0, py = 0, most = 0.001f; int met = 0;
  WallLook w = wall_look(*x - r, *y - r, *x + r, *y + r, who);
  while (wall_next(&w)) {
    if (!wall_meets(&w, *x, *y, r)) continue;
    float W = w.s->w, H = w.s->h, dx, dy, over;
    if (w.s->circle) { dx = *x - w.x - W * 0.5f; dy = *y - w.y - W * 0.5f; over = r + W * 0.5f; }
    else { dx = *x - clampf(*x, w.x, w.x + W); dy = *y - clampf(*y, w.y, w.y + H); over = r; }
    float d = sqrtf(dx * dx + dy * dy);
    if (d > 0.001f) { over -= d; dx /= d; dy /= d; }
    else if (w.s->circle) { dx = 0; dy = 1; }
    else { // its middle is in the box: back through the side it came from, else through the nearest
      float side[4] = {*x - w.x, w.x + W - *x, *y - w.y, w.y + H - *y}; int k = 0;
      int from[4] = {ox <= w.x, ox >= w.x + W, oy <= w.y, oy >= w.y + H}, any = from[0] | from[1] | from[2] | from[3];
      for (int i = 1; i < 4; i++) if (any ? from[i] && (!from[k] || side[i] < side[k]) : side[i] < side[k]) k = i;
      dx = k == 0 ? -1 : k == 1 ? 1 : 0; dy = k == 2 ? -1 : k == 3 ? 1 : 0; over = r + side[k];
    }
    met = 1;
    if (over > most) { most = over; px = dx * over; py = dy * over; }
  }
  *x += px; *y += py;
  return met;
}
static void wall_push(float *x, float *y, float ox, float oy, float r, int who) {
  float mx = *x - ox, my = *y - oy, far = sqrtf(mx * mx + my * my);
  int steps = far > r * 0.5f ? (int)(far / (r * 0.5f)) + 1 : 1; // never over a thin wall in one go
  mx /= (float)steps; my /= (float)steps; *x = ox; *y = oy;
  for (int s = 0; s < steps; s++) {
    float bx = *x, by = *y; *x += mx; *y += my;
    int i = 0;
    while (i < 6 && wall_out(x, y, bx, by, r, who)) i++;
    // no room between two walls: it stays where it was
    if (i > 1 && wall_at(*x, *y, r - 0.5f, who) && !wall_at(bx, by, r - 0.5f, who)) { *x = bx; *y = by; return; }
  }
}
// Clamps on bounded maps only: the others have no edge.
static float csx(float v) { return coll_open ? v : clampf(v, 60.0f, (float)cur_world_w - 60.0f); }
static float csy(float v) { return coll_open ? v : clampf(v, 60.0f, (float)cur_world_h - 60.0f); }
static int circle_blocked(float x, float y, float r) { return !floor_at(x, y, 1) || wall_at(x, y, r, WALL_ANY); } // no place to put something
static int circle_free(float x, float y, float r) { return !circle_blocked(x, y, r); }
