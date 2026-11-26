#include <Wire.h>
#include "DFRobot_SHT20.h"

// Create Temperature and Humidity sensor object
DFRobot_SHT20 sht20(&Wire, SHT20_I2C_ADDR);

void setup() {
  Serial.begin(115200);

  // Initialize SHT20 Temperature Sensor
  sht20.initSHT20();
  delay(100);
  Serial.println("Temperature Sensor Initialized!");

  // Check sensor status
  sht20.checkSHT20();

  // Print project information
  Serial.println("SproutCare - Temperature Sensor Test");
  Serial.println("------------------------------");
}

void loop() {
  // Read current temperature and humidity
  float temp = sht20.readTemperature();
  float hum = sht20.readHumidity();
  
  // Print Temperature
  Serial.print("Temperature: ");
  Serial.print(temp, 1);
  Serial.println(" °C");

  // Print Humidity
  Serial.print("Humidity: ");
  Serial.print(hum, 1);
  Serial.println(" %");

  Serial.println("----------------------");

  delay(1000);  // Wait one second before the next reading
}
