
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// LCD configuration
LiquidCrystal_I2C lcd(0x27, 16, 2);

// ESP32 pins
#define VOLTAGE_PIN 34
#define CURRENT_PIN 35

// Energy calculation
float voltage = 0;
float current = 0;
float power = 0;
float energy = 0;

unsigned long previousMillis = 0;

void setup() {
  Serial.begin(115200);

  // ADC configuration
  analogReadResolution(12);

  // Initialize LCD
  Wire.begin(21, 22);
  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("SMART ENERGY");
  lcd.setCursor(0, 1);
  lcd.print("METER SYSTEM");
  delay(2000);

  lcd.clear();

  Serial.println("Smart Energy Meter Started");
  Serial.println("--------------------------");
}

void loop() {

  // Read potentiometer values
  int voltageADC = analogRead(VOLTAGE_PIN);
  int currentADC = analogRead(CURRENT_PIN);

  // Convert ADC values into simulated readings
  voltage = (voltageADC / 4095.0) * 250.0;
  current = (currentADC / 4095.0) * 30.0;

  // Calculate power
  power = voltage * current;

  // Calculate energy in kWh
  unsigned long currentMillis = millis();

  if (previousMillis > 0) {
    float elapsedHours =
      (currentMillis - previousMillis) / 3600000.0;

    energy += (power * elapsedHours) / 1000.0;
  }

  previousMillis = currentMillis;

  // Display voltage and current
  lcd.setCursor(0, 0);
  lcd.print("V:");
  lcd.print(voltage, 1);
  lcd.print(" I:");
  lcd.print(current, 1);
  lcd.print("  ");

  // Display power
  lcd.setCursor(0, 1);
  lcd.print("P:");
  lcd.print(power, 0);
  lcd.print("W ");

  // Display energy in Serial Monitor
  Serial.print("Voltage: ");
  Serial.print(voltage, 2);
  Serial.println(" V");

  Serial.print("Current: ");
  Serial.print(current, 2);
  Serial.println(" A");

  Serial.print("Power: ");
  Serial.print(power, 2);
  Serial.println(" W");

  Serial.print("Energy: ");
  Serial.print(energy, 6);
  Serial.println(" kWh");

  Serial.println("--------------------------");

  delay(1000);
}
