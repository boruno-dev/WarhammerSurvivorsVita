// Dev hook: records the game for a film, played by a machine that holds the controls the way a person does.
// ux0:data/WSURV/demo: "kind universe stage hero skip play seed", then a line of keys for the menus.
//   kind 0: from the start of the program; the keys lead into a mission. 1: straight into a mission. 2: the end of a run (dev_late).
//   skip: seconds played without recording. play: seconds recorded. A number among the keys is a wait in seconds.
// Every frame stays on the screen until tools/dev/demo.py has taken it (files g_<n> and t_<n>), and the mixer's own sound goes to a.pcm in step
// with the frames, however long they take.
#pragma once
#include <psp2/display.h>
static struct { int kind, silo, stage, hero, skip, play, at, n, key, hold, target, began, was; float wait, in, t, gx, gy, goal_t, think_t, sx, sy, tx, ty, ang, rest; char keys[600]; uint32_t rng; } dm;
static float dm_rnd(float a, float b) { dm.rng ^= dm.rng << 13; dm.rng ^= dm.rng >> 17; dm.rng ^= dm.rng << 5; return a + (b - a) * (float)(dm.rng >> 8) * (1.0f / 16777216.0f); } // its own: the game's luck stays as it is
static void demo_load(void) {
  FILE *f = fopen(DATA_DIR "/demo", "r"); if (!f) return;
  unsigned seed = 1;
  if (fscanf(f, "%d %d %d %d %d %d %u ", &dm.kind, &dm.silo, &dm.stage, &dm.hero, &dm.skip, &dm.play, &seed) == 7) { demo_on = 1; if (!fgets(dm.keys, sizeof(dm.keys), f)) dm.keys[0] = 0; }
  fclose(f); dm.rng = seed * 2654435761u + 1; dm.was = -1;
}
static void demo_start(void) { // after the first reset_game
  rng_state = dm.rng | 1;
  if (!dm.kind) return;
  silo_sel = dm.silo; selected_stage_idx = dm.stage; rebuild_hero_filter(); hero_sel = dm.hero;
  if (dm.kind == 2) { char b[24]; snprintf(b, sizeof(b), "late%d_%d", dm.hero, 8); dev_late(b); }
  else { reset_game(0); state = ST_PLAY; }
}
static float dm_danger(float x, float y, float ahead) {
  float s = 0;
  for (int i = 0; i < MAX_ENEMIES; i++) {
    const Enemy *e = &enemies[i]; if (!e->alive) continue;
    float dx = P.x - e->x, dy = P.y - e->y, l = sqrtf(dx * dx + dy * dy) + 1, go = fminf(e->speed * ahead * 0.8f, l * 0.8f); // they come closer meanwhile
    float d = sqrtf(dist2f(x, y, e->x + dx / l * go, e->y + dy / l * go)) - e->radius;
    if (d < 95) { float k = (95 - d) / 95; s += k * k * (e->is_boss ? 2.5f : 1); }
  }
  for (int i = 0; i < MAX_EPROJ; i++) if (eprojs[i].alive) { float d = sqrtf(dist2f(x, y, eprojs[i].x + eprojs[i].vx * ahead, eprojs[i].y + eprojs[i].vy * ahead)); if (d < 60) s += (60 - d) / 30; }
  return s;
}
static void dm_goal(void) { // what a player would walk to next: a chest, something to take, many skulls close together, or just on
  float best = 0; dm.gx = 0; int found = 0;
  for (int i = 0; i < MAX_GEMS; i++) {
    const Gem *g = &gems[i]; if (!g->alive) continue;
    float d = sqrtf(dist2f(P.x, P.y, g->x, g->y)); if (d > 900 || d < 20) continue;
    float v = g->kind == PK_CHEST ? 60 : g->kind == PK_ITEM || g->kind == PK_DNA ? 14 : g->kind == PK_ORB ? (P.hp < P.maxhp * 0.6f ? 25 : 3) : 1;
    if (v < 2) for (int j = i % 3; j < MAX_GEMS; j += 3) if (gems[j].alive && dist2f(gems[j].x, gems[j].y, g->x, g->y) < 90 * 90) v += 1.5f;
    v *= dm_rnd(0.7f, 1.3f) / (d + 120) / (1 + 0.7f * dm_danger(g->x, g->y, 0));
    if (v > best) { best = v; dm.gx = g->x; dm.gy = g->y; found = 1; }
  }
  if (!found || best < 0.004f) { float a = dm.ang + dm_rnd(-1.1f, 1.1f), d = dm_rnd(220, 480); dm.gx = P.x + cosf(a) * d; dm.gy = P.y + sinf(a) * d; }
  dm.goal_t = dm_rnd(1.1f, 2.8f);
}
static void dm_walk(float dt) {
  dm.goal_t -= dt; dm.think_t -= dt; dm.rest -= dt;
  float gd = sqrtf(dist2f(P.x, P.y, dm.gx, dm.gy));
  if (dm.goal_t <= 0 || gd < 24) dm_goal();
  if (dm.think_t <= 0) { // a person reacts a moment late, quicker when it gets tight
    float here = dm_danger(P.x, P.y, 0.3f), best = -1e9f, ba = dm.ang; int walls = 0;
    float ga = atan2f(dm.gy - P.y, dm.gx - P.x);
    for (int k = 0; k < 24; k++) {
      float a = dm.ang + (float)k * TAU_F / 24, s = 1.0f * cosf(a - ga) + 0.55f * cosf(a - dm.ang);
      static const float AT[] = {0.25f, 0.6f, 1.1f}; static const float W[] = {1.3f, 1.0f, 0.55f};
      for (int j = 0; j < 3; j++) {
        float x = P.x + cosf(a) * P.speed * AT[j], y = P.y + sinf(a) * P.speed * AT[j];
        s -= W[j] * dm_danger(x, y, AT[j]) * (P.hp < P.maxhp * 0.5f ? 1.8f : 1.0f);
        if (circle_blocked(x, y + (HERO_Y - P.y), HERO_R)) { s -= 2.2f - 0.6f * (float)j; walls++; }
      }
      if (s > best) { best = s; ba = a; }
    }
    dm.ang = atan2f(sinf(ba), cosf(ba));
    if (here < 0.05f && !walls && dm.rest < -4 && dm_rnd(0, 1) < 0.10f) dm.rest = dm_rnd(0.18f, 0.55f); // lets go for a moment
    float m = dm_rnd(0.92f, 1.0f); dm.tx = cosf(dm.ang) * m; dm.ty = sinf(dm.ang) * m;
    dm.think_t = here > 0.6f ? dm_rnd(0.08f, 0.16f) : dm_rnd(0.16f, 0.38f);
  }
  float tx = dm.rest > 0 ? 0 : dm.tx, ty = dm.rest > 0 ? 0 : dm.ty, k = 1 - expf(-dt / 0.085f), wob = 0.07f * sinf(dm.t * 2.3f) + 0.05f * sinf(dm.t * 5.1f + 1);
  dm.sx += (tx - dm.sx) * k; dm.sy += (ty - dm.sy) * k; // the thumb takes a moment
  float c = cosf(wob), n = sinf(wob);
  pad.lx = (unsigned char)clampf(128 + 127 * (dm.sx * c - dm.sy * n), 0, 255); pad.ly = (unsigned char)clampf(128 + 127 * (dm.sx * n + dm.sy * c), 0, 255);
}
static void dm_press(unsigned key, float then) { dm.key = (int)key; dm.hold = 5 + (int)dm_rnd(0, 3); dm.wait = then; }
static int dm_pick(void) { // the choice at a new level
  int at = 0; float best = -1;
  for (int i = 0; i < choice_count; i++) { int k = levelup_choices[i].kind; float v = (k == CH_NEW_WEAPON ? 4 : k == CH_UPGRADE ? 3.2f : k == CH_PASSIVE ? 3 : 0) + dm_rnd(0, 1.4f); if (v > best) { best = v; at = i; } }
  return at;
}
static void demo_pad(void) { // in place of the buttons
  static const char K[] = "UDLRXOSTlrse";
  static const unsigned B[] = {SCE_CTRL_UP, SCE_CTRL_DOWN, SCE_CTRL_LEFT, SCE_CTRL_RIGHT, SCE_CTRL_CROSS, SCE_CTRL_CIRCLE, SCE_CTRL_SQUARE, SCE_CTRL_TRIANGLE, SCE_CTRL_L1, SCE_CTRL_R1, SCE_CTRL_START, SCE_CTRL_SELECT};
  const float dt = 1.0f / 60.0f; dm.t += dt;
  memset(&pad, 0, sizeof(pad)); pad.lx = pad.ly = pad.rx = pad.ry = 128;
  int now = state * 100 + (state == ST_PLAY ? panel * 10 + (panel == PANEL_CHEST ? chest_phase : 0) : 0);
  if (now != dm.was) { dm.was = now; dm.in = 0; dm.target = -1; if (state == ST_PLAY || state == ST_LEVELUP) dm.wait = 0; }
  dm.in += dt;
  if (dm.hold > 0) { dm.hold--; pad.buttons = (unsigned)dm.key; return; }
  if ((dm.wait -= dt) > 0 && !(state == ST_PLAY && !panel)) return;
  if (state == ST_PLAY && !panel) { if (!dm.began) { dm.began = 1; log_line("DEMO play begins at frame %d", dm.n); } dm_walk(dt); return; }
  if (state == ST_LEVELUP) {
    if (dm.target < 0) { dm.target = dm_pick(); dm.wait = dm_rnd(0.7f, 1.3f); return; }
    if (levelup_sel != dm.target) dm_press(levelup_sel < dm.target ? SCE_CTRL_RIGHT : SCE_CTRL_LEFT, dm_rnd(0.22f, 0.4f)); else dm_press(SCE_CTRL_CROSS, dm_rnd(0.4f, 0.6f));
    return;
  }
  if (state == ST_PLAY) {
    if (dm.target < 0) { dm.target = panel == PANEL_ARCANA ? 2 : 0; dm.wait = panel == PANEL_CHEST ? (chest_phase ? 1.6f : 0.9f) : dm_rnd(1.2f, 1.7f); return; }
    if (panel == PANEL_CHEST && chest_phase == 1) return;
    if (dm.target > 0) { dm.target--; dm_press(SCE_CTRL_RIGHT, dm_rnd(0.5f, 0.9f)); } else dm_press(panel == PANEL_MERCHANT ? SCE_CTRL_CIRCLE : SCE_CTRL_CROSS, 0.9f);
    return;
  }
  char c = dm.keys[dm.at];
  if (!c || c == '\n' || c == '\r') return;
  if (c == ' ') { dm.at++; return; }
  if ((c >= '0' && c <= '9') || c == '.') { char *e; dm.wait = strtof(dm.keys + dm.at, &e); dm.at = (int)(e - dm.keys); return; }
  const char *p = strchr(K, c); dm.at++;
  if (p) dm_press(B[p - K], dm_rnd(0.24f, 0.36f));
}
static int demo_skip(void) { // this frame is not recorded, so it is not drawn either
  static int left = -1; if (left < 0) left = dm.kind == 1 ? dm.skip * 60 : 0;
  if (left > 0) { if (state == ST_PLAY && !panel) left--; if (!left) log_line("DEMO skipped to %.0f s: level %d kills %d hp %.0f/%.0f weapons %d", elapsed, P.level, kills, P.hp, P.maxhp, P.w_count); }
  if (state == ST_GAMEOVER || state == ST_RECAP) { log_line("DEMO over at %.0f s, level %d", elapsed, P.level); app_quit = 1; }
  return left > 0;
}
static void demo_frame(void) { // after gfx_present: shows the frame until the script has taken it from the window
  static int played = 0; char p[64]; SceIoStat st;
  gfx_finish(); for (int i = 0; i < 2; i++) sceDisplayWaitVblankStart();
  snprintf(p, sizeof(p), DATA_DIR "/g_%05d", dm.n++); SceUID f = sceIoOpen(p, SCE_O_WRONLY | SCE_O_CREAT, 0777); if (f >= 0) sceIoClose(f);
  p[sizeof(DATA_DIR)] = 't'; // t_<n>: taken
  demo_due += 48000 / 60;
  for (int i = 0; i < 20000 && sceIoGetstat(p, &st) < 0; i++) sceKernelDelayThread(500);
  for (int i = 0; i < 4000 && sfx_port >= 0 && demo_samples + SFX_GRAIN <= demo_due; i++) sceKernelDelayThread(250);
  if (dm.began && ++played >= dm.play * 60) { log_line("DEMO done: %d frames, %.0f s, level %d kills %d hp %.0f/%.0f", dm.n, elapsed, P.level, kills, P.hp, P.maxhp); app_quit = 1; }
}
