// Define moisture sensor signal pin
const int moisturePin = 34; // GPIO 34 is connected to the sensor's analog output

void setup() {
  Serial.begin(115200);

  // Print project information
  Serial.println("SproutCare - Soil Moisture Sensor Test");
  Serial.println("-------------------------------------");
}

void loop() {
  // Read current soil moisture sensor value
  int moistureValue = analogRead(moisturePin);

  // Print raw moisture measurement
  Serial.print("Raw Moisture Reading: ");
  Serial.println(moistureValue);

  delay(1000); // Wait one second before the next reading
}
