#include "App.h"
#include "config/Secrets.h"
#include "hardware/display/Display.h"

void App::begin() {
    middleButton.begin();
    leftButton.begin();
    rightButton.begin();

    bme.begin();
    showScreen(home);

    wifiManager.connect(ssid, password);
    configTzTime("CET-1CEST,M3.5.0,M10.5.0/3", "pool.ntp.org");
}

void App::update() {
    if (rightButton.wasPressed()) showScreen(farm);
    if (leftButton.wasPressed()) showScreen(home);

    currentScreen->update();
}

void App::showScreen(Screen &screen) {
    currentScreen = &screen;
    currentScreen->enter();
    currentScreen->draw(gfx);
}
