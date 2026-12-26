#include <Arduino.h>
#include <Adafruit_Sensor.h>
#include "hardware/display/Display.h"
#include "core/App.h"

App app;

void setup() {
  Serial.begin(115200);
  displayInit();
  app.begin();
}

void loop() {
  app.update();
}