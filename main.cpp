#include <Adafruit_Sensor.h>
#include <DHT.h>
#include <DHT_U.h>

#define DHTPIN 2
#define DHTTYPE DHT22

DHT_Unified dht(DHTPIN, DHTTYPE);
uint32_t delayMS;

void setup() {
  Serial.begin(9600);
  dht.begin();
  sensor_t sensor;
  dht.temperature().getSensor(&sensor);
  delayMS = sensor.min_delay / 1000;
}

void loop() {
  delay(delayMS);

  sensors_event_t tempEvent, humEvent;
  dht.temperature().getEvent(&tempEvent);
  dht.humidity().getEvent(&humEvent);

  if (!isnan(tempEvent.temperature)) {
    Serial.print("Temperatura:");
    Serial.println(tempEvent.temperature);
  }
  if (!isnan(humEvent.relative_humidity)) {
    Serial.print("Umidade:");
    Serial.println(humEvent.relative_humidity);
  }
}