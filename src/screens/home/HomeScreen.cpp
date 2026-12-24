#include "HomeScreen.h"

void HomeScreen::draw(Arduino_GFX *gfx) {
    gfx->fillRect(42, 62, 156, 120, BLACK);
    gfx->setTextColor(WHITE, BLACK);
    gfx->setTextSize(2);
    gfx->setCursor(62, 68);
    gfx->println("CharmOS");
}