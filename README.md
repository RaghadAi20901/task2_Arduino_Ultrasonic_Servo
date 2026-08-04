# 🤖 Arduino Ultrasonic Servo Control & LED Indicator

An interactive Arduino project that uses an **HC-SR04 Ultrasonic Distance Sensor** to trigger a **Servo Motor** and an **LED Indicator** based on proximity detection. When an object is detected within a specified distance, the servo rotates to a designated angle, and the LED illuminates.

---

## 📹 Project Demo

![Project Demonstration](demo.gif)
*Watch the system detect objects and actuate the servo motor in real-time.*

---

## 🛠️ Components Required

* **Arduino Board** (e.g., Arduino Uno)
* **HC-SR04 Ultrasonic Sensor**
* **Servo Motor** (e.g., SG90)
* **LED** (Standard 5mm)
* **220Ω Resistor** (for the LED)
* **Breadboard** & **Jumper Wires**
* **Power Source** (USB Cable or 9V Battery / DC Adapter)

---

## 🔌 Circuit & Pin Mapping

| Component | Pin / Wire | Connected To (Arduino) |
| :--- | :--- | :--- |
| **HC-SR04** | VCC | 5V |
| | GND | GND |
| | Trig | Pin 9 |
| | Echo | Pin 8 |
| **Servo Motor** | Signal (Yellow/Orange) | Pin 3 |
| | Power (Red) | 5V |
| | Ground (Brown/Black) | GND |
| **LED** | Anode (+) via 220Ω Resistor | Pin 13 |
| | Cathode (-) | GND |

---
