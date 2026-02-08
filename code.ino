#include <DHT.h>

#define SOIL_PIN   A0
#define VOLT_PIN   A1
#define DHT_PIN    2
#define RELAY_PIN  7

#define DHTTYPE DHT11
DHT dht(DHT_PIN, DHTTYPE);

const int soilDryValue = 600;
const float voltFactor = 2.0;

String mode = "AUTO";

void setup() {
  Serial.begin(9600);
  delay(2000);   // 🔥 IMPORTANT

  pinMode(RELAY_PIN, OUTPUT);
  digitalWrite(RELAY_PIN, LOW);

  dht.begin();
}

void loop() {

  if (Serial.available()) {
    mode = Serial.readStringUntil('\n');
    mode.trim();
  }

  int soil = analogRead(SOIL_PIN);
  float temp = dht.readTemperature();
  float hum  = dht.readHumidity();
  float volt = (analogRead(VOLT_PIN) * 5.0 / 1023.0) * voltFactor;

  if (isnan(temp) || isnan(hum)) {
    temp = 0;
    hum = 0;
  }

  bool pump = (mode == "ON") || (mode == "AUTO" && soil >= soilDryValue);

  digitalWrite(RELAY_PIN, pump ? LOW : HIGH);

  Serial.print(soil); Serial.print(",");
  Serial.print(temp); Serial.print(",");
  Serial.print(hum); Serial.print(",");
  Serial.print(volt); Serial.print(",");
  Serial.print(pump ? "ON" : "OFF"); Serial.print(",");
  Serial.println(mode);

  delay(2000);
}