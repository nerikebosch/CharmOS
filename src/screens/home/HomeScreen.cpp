#include "HomeScreen.h"
#include "ui/Text.h"
#include "assets/mountain_background.h"
#include "hardware/display/Display.h"
#include <time.h>

void HomeScreen::draw(Arduino_GFX *gfx) {
    int16_t centerX = gfx -> width() / 2;
    int16_t centerY = gfx -> height() / 2;

    // Draw mountain background
    gfx->draw16bitRGBBitmap(0, centerY - mountain_background_h / 2, mountain_background, mountain_background_w, mountain_background_h);

    //Draw clock in the middle
    char timeStr[6] = "--:--";
    struct tm now;
    if (getLocalTime(&now, 0)) {
        strftime(timeStr, sizeof(timeStr), "%H:%M", &now);
    }
    gfx -> setTextColor(WHITE);
    gfx -> setTextSize(5);
    drawCenteredText(gfx, timeStr, centerX, centerY);

    // Draw temp and humidity at the top
    float temp = bme.getTemperature();
    float humidity = bme.getHumidity();
    gfx -> setTextSize(2);
    String weatherStr;
    weatherStr = String(temp, 1) + "\xF8" "C, " + String(humidity, 0) + "% RH";
    drawCenteredText(gfx, weatherStr, centerX, centerY - 50);
}

void HomeScreen::update() {
    struct tm now;
    if (!getLocalTime(&now, 0)) return;
    if (now.tm_min == lastMinute) return; 

    lastMinute = now.tm_min;
    draw(gfx);
}