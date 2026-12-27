#pragma once
#include "screens/Screen.h"
#include "hardware/bme/Bme.h"

class HomeScreen : public Screen {
    public:
        HomeScreen(Bme &bme) : bme(bme) {}
        void draw(Arduino_GFX *gfx) override;
        void update() override;
        void enter() override {
            lastMinute = -1; // Reset lastMinute when entering the screen
        }
        void onButton(int button) override {
            
        }
    private:
        Bme &bme;
        int lastMinute = -1;
};