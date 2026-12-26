#pragma once
#include <Arduino_GFX_Library.h>

void drawCenteredText(Arduino_GFX *gfx, const char *text, int16_t x, int16_t y) {
    int16_t x1, y1;
    uint16_t w, h;
    gfx->getTextBounds(text, 0, 0, &x1, &y1, &w, &h);
    gfx->setCursor(x - w / 2 - x1, y - h / 2 - y1);
    gfx->println(text);
}