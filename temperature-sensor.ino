#include <DHT.h>

#define DHTPIN 2
#define DHTTYPE DHT11
DHT dht(DHTPIN, DHTTYPE);

const int Y_PIN = 8;   // cool LED

float setpoint = 72.0;
const float DEADBAND = 1.0;

void setup() {
  Serial.begin(9600);
  pinMode(Y_PIN, OUTPUT);
  dht.begin();
  Serial.println("HVAC Call Demo Ready");
}

void loop() {
  float t = dht.readTemperature(true);  // Fahrenheit
  if (isnan(t)) {
    Serial.println("Sensor error - check wiring");
    delay(1000);
    return;
  }

  bool callY = (t > setpoint + DEADBAND);
  digitalWrite(Y_PIN, callY);

  Serial.print("Space: ");
  Serial.print(t, 1);
  Serial.print(" F   SP: ");
  Serial.print(setpoint, 1);
  Serial.print("   Call: ");
  Serial.println(callY ? "Y (cool)" : "off");

  delay(1500);
}
