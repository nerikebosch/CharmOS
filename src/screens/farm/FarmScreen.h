#pragma once
#include "screens/Screen.h"

class FarmScreen : public Screen {
    public:
        FarmScreen() {}
        void draw(Arduino_GFX *gfx) override;
        void update() override;
};