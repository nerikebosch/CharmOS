#include "App.h"
#include "config/Pins.h"
#include "hardware/display/Display.h"

void App::begin() {
    home.enter();
    home.draw(gfx);
}

void App::update() {
    home.update();
}

