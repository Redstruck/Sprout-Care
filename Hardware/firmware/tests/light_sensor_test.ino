#include <DFRobot_B_LUX_V30B.h>  // DFRobot ambient light sensor library

// Create light sensor object using GPIO 13 (D7) as the enable pin
DFRobot_B_LUX_V30B lightSensor(13);

void setup() {
  Serial.begin(115200);

  // Initialize the light sensor
  lightSensor.begin();

  // Print project information
  Serial.println("SproutCare - Light Sensor Test");
  Serial.println("------------------------------");
}

void loop() {
  // Read current ambient light intensity in lux
  float lux = lightSensor.lightStrengthLux();

  // Print the measurement
  Serial.print("Light Intensity: ");
  Serial.print(lux);
  Serial.println(" lx");

  delay(1000);  // Wait one second before the next reading
}
