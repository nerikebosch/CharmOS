#include "App.h"
#include "config/Pins.h"
#include "config/Secrets.h"
#include "hardware/display/Display.h"

void App::begin() {
    bme.begin();
    home.enter();
    home.draw(gfx);

    wifiManager.connect(ssid, password);
    configTzTime("CET-1CEST,M3.5.0,M10.5.0/3", "pool.ntp.org");
}

void App::update() {
    home.update();
}

