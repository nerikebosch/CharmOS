#include "Button.h"
#include <Arduino.h>

Button::Button(int pin) : pin(pin) {}

void Button::begin() {
    pinMode(pin, INPUT_PULLUP);
}

bool Button::isPressed() {
    return digitalRead(pin) == LOW;
}

bool Button::wasPressed() {
    bool pressed = isPressed();
    if (pressed == lastPressed) return false;        
    if (millis() - lastChange < 50) return false;

    lastPressed = pressed;
    lastChange = millis();
    return pressed; // true on press, false on release
}

