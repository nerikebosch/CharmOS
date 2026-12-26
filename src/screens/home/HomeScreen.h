#pragma once
#include "screens/Screen.h"
#include "hardware/bme/Bme.h"

class HomeScreen : public Screen {
    public:
        HomeScreen(Bme &bme) : bme(bme) {}
        void draw(Arduino_GFX *gfx) override;
        void update() override;
    private:
        Bme &bme;
        int lastMinute = -1;
};