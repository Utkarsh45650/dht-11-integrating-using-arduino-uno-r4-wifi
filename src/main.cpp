#include <Arduino.h>
#include <DHT.h>
#define DHTPIN 2     // Digital pin connected to the DHT sensor
#define DHTTYPE DHT11   // DHT 11
DHT dht(DHTPIN, DHTTYPE);

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  dht.begin();
  Serial.println("DHT11 Sensor Initialized");
}

void loop() {
  // put your main code here, to run repeatedly:
  float humidity = dht.readHumidity();
  float temperature = dht.readTemperature(); //Celsius
  if(isnan(humidity) || isnan(temperature)) {
    Serial.println("Failed to read from DHT sensor!");
    delay(2000);
    return;
  }
  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.println(" %  |  ");
  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println("°C");
  delay(2000); // Wait a few seconds between measurements.
}