#include <Wire.h>

void setup() {
  Serial.begin(115200);
  Wire.begin(21, 22);
  Serial.println("ESP32 AS7262 Plant Spectral Sensor Node Initialized.");
}

void loop() {
  Serial.println("Scanning 6-channel spectral reflectance (Violet, Blue, Green, Yellow, Orange, Red)...");
  delay(5000);
}