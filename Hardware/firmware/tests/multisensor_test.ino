// Establish and initialize all sensors, libraries, and pins
#include <DFRobot_B_LUX_V30B.h>  // DFRobot ambient light sensor library
#include <Wire.h>
#include <DFRobot_SHT20.h>    // DFRobot temperature sensor library

DFRobot_B_LUX_V30B lightSensor(13, 25, 26);     // Create Light sensor object using GPIO 13 (D7) as the enable pin
DFRobot_SHT20 tempSensor(&Wire, SHT20_I2C_ADDR);   // Create Temperature and Humidity sensor object
const int moisturePin = 34;       // Define moisture sensor signal pin using GPIO 34 (A2)

void setup() {
  Serial.begin(115200);

  // Initialize Sensors
  lightSensor.begin();
  tempSensor.initSHT20();

  delay(100);

  // Print project information
  Serial.println("SproutCare - Multi Sensor Test");
  Serial.println("-------------------------------------");
}

void loop() {
  // Read sensor values
  int moistureValue = analogRead(moisturePin);      // Moisture value (raw)
  float temp = tempSensor.readTemperature();             // Temperature (°C)
  float hum = tempSensor.readHumidity();                 // Humidity (%)
  float lux = lightSensor.lightStrengthLux();       // Light (lux)

  // Print sensor measurements in serial monitor
  Serial.print("Raw Moisture Reading: ");           // Raw Moisture
  Serial.println(moistureValue);

  Serial.print("Temperature: ");                    // Temperature
  Serial.print(temp, 1);
  Serial.println(" °C");

  Serial.print("Humidity: ");                       // Humidity
  Serial.print(hum, 1);
  Serial.println(" %");

  Serial.print("Light Intensity: ");                // Light
  Serial.print(lux);
  Serial.println(" lx");

  Serial.println("----------------------");

  delay(1000); // Wait one second before the next reading
}
