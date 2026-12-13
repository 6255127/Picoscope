// picoscope 
#include <SPI.h>
#include <Adafruit_GFX.h>
#include <Adafruit_ILI9341.h>

int adcPin = 26;
int csPin = 17;
int dcPin = 20;
int rstPin = 21;

Adafruit_ILI9341 tft = Adafruit_ILI9341(csPin, dcPin, rstPin);

int samples[300];
int oldY[300];

void setup() {
  analogReadResolution(12);
  SPI.setSCK(18);
  SPI.setTX(19);
  tft.begin(40000000);
  tft.setRotation(1);
  tft.fillScreen(ILI9341_BLACK);
}

void loop() {
  for (int i = 0; i < 300; i++) {
    samples[i] = analogRead(adcPin);
  }
  drawGraph();
}

void drawGraph() {
  // erase the old line first, whole screen clear flickers
  for (int i = 1; i < 300; i++) {
    tft.drawLine(i + 9, oldY[i - 1], i + 10, oldY[i], ILI9341_BLACK);
  }

  for (int y = 20; y <= 220; y += 50) tft.drawFastHLine(10, y, 300, 0x2104);
  for (int x = 10; x <= 310; x += 30) tft.drawFastVLine(x, 20, 201, 0x2104);

  for (int i = 0; i < 300; i++) {
    int y = 220 - samples[i] * 200 / 4095;
    if (i > 0) tft.drawLine(i + 9, oldY[i - 1], i + 10, y, ILI9341_GREEN);
    oldY[i] = y;
  }
}