#pragma once
#include <stdint.h>

int  font_init(void);
// Queue text at pixel position (top-left), scale = pixel size of one glyph dot.
void font_print(float x, float y, float scale, uint32_t abgr, const char *fmt, ...);
// Width of a string at font_print scale (proportional for Alagard).
float font_text_width(const char *s, float scale);
// Draw all queued text in one batch (call inside a scene; resets the queue).
void font_flush(void);
