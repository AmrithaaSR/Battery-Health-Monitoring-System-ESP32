#include <DHT.h>

#define DHTPIN 4
#define DHTTYPE DHT22

DHT dht(DHTPIN, DHTTYPE);

const int greenLED = 18;
const int yellowLED = 19;
const int redLED = 21;
const int buzzer = 23;
const int batteryPin = 34;

void setup() {
  Serial.begin(115200);

  pinMode(greenLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(redLED, OUTPUT);
  pinMode(buzzer, OUTPUT);

  dht.begin();
}

void loop() {

  float temperature = dht.readTemperature();

  int adcValue = analogRead(batteryPin);

  // Convert ADC value to voltage
  float voltage = (adcValue / 4095.0) * 4.2;

  Serial.print("Battery Voltage: ");
  Serial.print(voltage);
  Serial.print(" V   ");

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" °C");

  digitalWrite(greenLED, LOW);
  digitalWrite(yellowLED, LOW);
  digitalWrite(redLED, LOW);
  digitalWrite(buzzer, LOW);

  if (temperature > 40) {
    digitalWrite(redLED, HIGH);
    digitalWrite(buzzer, HIGH);
    Serial.println("Status: OVERHEATED");
  }
  else if (voltage < 3.7) {
    digitalWrite(yellowLED, HIGH);
    Serial.println("Status: LOW BATTERY");
  }
  else {
    digitalWrite(greenLED, HIGH);
    Serial.println("Status: HEALTHY BATTERY");
  }

  Serial.println("--------------------");

  delay(2000);
}