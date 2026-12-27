#pragma once

class Button {
    public:
        Button(int pin);
        void begin();
        bool isPressed();   
        bool wasPressed();

    private:
        int pin;
        bool lastPressed = false;
        unsigned long lastChange = 0;
};