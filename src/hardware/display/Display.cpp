#include "Display.h"
#include "config/Pins.h"

Arduino_DataBus *bus = new Arduino_ESP32SPI(TFT_DC, TFT_CS, TFT_SCL, TFT_SDA, GFX_NOT_DEFINED);
Arduino_GFX *gfx = new Arduino_GC9A01(bus, TFT_RES, 0, true);

void displayInit() {
    if (!gfx->begin()) {
        Serial.println("Display init failed");
    }
    gfx->fillScreen(WHITE);
}