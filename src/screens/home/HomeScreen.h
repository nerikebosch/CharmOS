#pragma once
#include "screens/Screen.h"

class HomeScreen : public Screen {
    public:
        void draw(Arduino_GFX *gfx) override;
};