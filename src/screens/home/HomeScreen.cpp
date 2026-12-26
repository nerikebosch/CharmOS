#include "HomeScreen.h"
#include "ui/Text.h"
#include "assets/mountain_background.h"

void HomeScreen::draw(Arduino_GFX *gfx) {
    int16_t centerX = gfx -> width() / 2;
    int16_t centerY = gfx -> height() / 2;

    // Draw mountain background
    gfx->draw16bitRGBBitmap(0, centerY - mountain_background_h / 2, mountain_background, mountain_background_w, mountain_background_h);

    //Draw clock in the middle
    gfx -> setTextColor(WHITE);
    gfx -> setTextSize(5);
    drawCenteredText(gfx, "15:49", centerX, centerY);

    // Draw temp and humidity at the top
    gfx -> setTextSize(2);
    drawCenteredText(gfx, "22.3 \xF7" "C, 45% RH", centerX, centerY - 50);
}