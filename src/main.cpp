#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_Sensor.h>
#include <Adafruit_BME280.h>
#include <Arduino_GFX_Library.h>

#define TFT_SCL  12
#define TFT_SDA  11
#define TFT_RES   8
#define TFT_DC    9
#define TFT_CS   10

#define I2C_SDA  4
#define I2C_SCL  3

Arduino_DataBus *bus = new Arduino_ESP32SPI(TFT_DC, TFT_CS, TFT_SCL, TFT_SDA, GFX_NOT_DEFINED);
Arduino_GFX *gfx = new Arduino_GC9A01(bus, TFT_RES, 0, true);
Adafruit_BME280 bme;
bool bmeReady = false;

void setup() {
  Serial.begin(115200);
  delay(500);

  gfx->begin();
  gfx->fillScreen(BLACK);
  gfx->drawCircle(120, 120, 115, CYAN);

  Wire.begin(I2C_SDA, I2C_SCL);
  if (bme.begin(0x76) || bme.begin(0x77)) {
    bmeReady = true;
    Serial.println("BME280 ready");
  } else {
    Serial.println("BME280 not found on 0x76/0x77");
  }
}

void loop() {
  gfx->fillRect(42, 62, 156, 120, BLACK);
  gfx->setTextColor(WHITE, BLACK);
  gfx->setTextSize(2);
  gfx->setCursor(62, 68);
  gfx->println("CharmOS");

  if (!bmeReady) {
    gfx->setTextColor(RED, BLACK);
    gfx->setCursor(54, 112);
    gfx->println("NO BME280");
    delay(2000);
    return;
  }

  float tempC = bme.readTemperature();
  float hum = bme.readHumidity();
  float hpa = bme.readPressure() / 100.0F;

  gfx->setTextSize(3);
  gfx->setTextColor(YELLOW, BLACK);
  gfx->setCursor(56, 102);
  gfx->printf("%.1f C", tempC);

  gfx->setTextSize(2);
  gfx->setTextColor(CYAN, BLACK);
  gfx->setCursor(56, 142);
  gfx->printf("%.0f%%  %.0fhPa", hum, hpa);

  delay(2000);
}