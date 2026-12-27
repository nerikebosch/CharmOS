#include "FarmScreen.h"
#include "ui/Text.h"

void FarmScreen::draw(Arduino_GFX *gfx) {
    gfx->fillScreen(DARKGREEN);    // clears the previous screen
    gfx->setTextColor(WHITE);
    gfx->setTextSize(4);
    drawCenteredText(gfx, "Farm", gfx->width() / 2, gfx->height() / 2);
}

void FarmScreen::update() {
}
