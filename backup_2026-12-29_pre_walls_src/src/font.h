#pragma once
#include <stdint.h>

#include "gfx.h"

int  font_init(const Tex *sheet);   // the Alagard sheet, once its page is loaded
// Queue text at pixel position (top-left), scale = pixel size of one glyph dot.
void font_print(float x, float y, float scale, uint32_t abgr, const char *fmt, ...);
// Colour of the lower edge of the text queued from now on; 0: the same as above.
extern uint32_t font_low;
// Width of a string at font_print scale (proportional for Alagard).
float font_text_width(const char *s, float scale);
// Draw all queued text (call inside a scene; resets the queue).
void font_flush(void);
