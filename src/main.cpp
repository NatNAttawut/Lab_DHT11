#include <Arduino.h>
#include <DHT.h>

#define DHTPIN D2
#define DHTTYPE DHT11

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(115200);
  delay(2000);      // สำคัญมาก
  dht.begin();
  Serial.println("DHT22 Ready");
}

void loop() {
  delay(1000);      // DHT22 ต้องรอ

  float h = dht.readHumidity();
  float t = dht.readTemperature();

  if (isnan(h) || isnan(t)) {
    Serial.println("Failed to read from DHT22!");
    return;
  }

  Serial.print("Humidity: ");
  Serial.print(h, 1);
  Serial.print("% | Temperature: ");
  Serial.print(t, 2);
  Serial.println("°C");
}
