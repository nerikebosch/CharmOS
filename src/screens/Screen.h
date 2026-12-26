#pragma once
#include <Arduino_GFX_Library.h>

class Screen {
    public:
        virtual void enter() {};
        virtual void update() {};
        virtual void draw(Arduino_GFX *gfx) = 0;
        virtual void onButton(int button) {}
        virtual ~Screen() {}
};