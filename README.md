# Smart-Energy-Meter-System
# ⚡ Smart Energy Meter System using ESP32

## 📌 Project Overview

The **Smart Energy Meter System** is an IoT-based energy monitoring project developed using an ESP32 microcontroller and simulated in Wokwi.

The system monitors simulated voltage and current values, calculates power consumption and total energy usage, and estimates the electricity bill. The readings are displayed on a 16×2 I2C LCD and can also be monitored through the Serial Monitor.

This project demonstrates the basic working principle of smart electricity meters used in home energy management and power consumption monitoring.

## 🎯 Objectives

- Monitor voltage and current values in real time.
- Calculate electrical power consumption.
- Measure accumulated energy consumption in kWh.
- Estimate electricity bills based on energy usage.
- Display readings on an LCD.
- Understand energy monitoring and analytics using ESP32.

## 🛠️ Components Required

| Component | Quantity |
|---|---:|
| ESP32 DevKit V1 | 1 |
| 16×2 I2C LCD Display | 1 |
| Potentiometer | 2 |
| Jumper Wires | As required |

## 💻 Software and Tools

- Wokwi Online Simulator
- Arduino IDE
- Embedded C / Arduino Programming
- LiquidCrystal I2C Library
- ESP32 Arduino Core

## 🔌 Circuit Connections

| Component | Pin | ESP32 Pin |
|---|---|---|
| Voltage Potentiometer | SIG | GPIO 34 |
| Voltage Potentiometer | VCC | 3V3 |
| Voltage Potentiometer | GND | GND |
| Current Potentiometer | SIG | GPIO 35 |
| Current Potentiometer | VCC | 3V3 |
| Current Potentiometer | GND | GND |
| I2C LCD | SDA | GPIO 21 |
| I2C LCD | SCL | GPIO 22 |
| I2C LCD | VCC | VIN |
| I2C LCD | GND | GND |

## ⚙️ Working Principle

1. Two potentiometers simulate voltage and current sensor inputs.
2. ESP32 reads the analog values through its ADC pins.
3. The voltage and current values are converted into simulated electrical readings.
4. Electrical power is calculated using voltage, current and an assumed power factor.
5. Energy consumption is calculated in kilowatt-hours (kWh).
6. The
