#pragma once
#include "screens/screen.h"

class HomeScreen : public Screen {
    public:
        void enter() override;
        void update() override;
        void draw(Arduino_GFX *gfx) override;
        void onButton(int button) override;
};