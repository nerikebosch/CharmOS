#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_Sensor.h>
#include <Adafruit_BME280.h>
#include "hardware/display/Display.h"
#include "core/App.h"

App app;

Adafruit_BME280 bme;
bool bmeReady = false;

int lastButtonState = LOW;
int currentButtonState;

void setup() {
  Serial.begin(115200);
  displayInit();
  app.begin();
  

  Wire.begin(I2C_SDA, I2C_SCL);
  if (bme.begin(0x76) || bme.begin(0x77)) {
    bmeReady = true;
    Serial.println("BME280 ready");
  } else {
    Serial.println("BME280 not found on 0x76/0x77");
  }

  
  pinMode(ButtonPin, INPUT_PULLUP);

}

void loop() {
  app.update();

  currentButtonState = digitalRead(ButtonPin);

  if (currentButtonState != lastButtonState) {
    Serial.println(currentButtonState == LOW ? "Pressed" : "Released");
    lastButtonState = currentButtonState;
  }
}