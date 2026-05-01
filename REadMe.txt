# 🚗 Smart Parking Assist System (Arduino)

## 📌 Overview
This project is a real-time obstacle detection and alert system built using an Arduino Uno and an ultrasonic sensor. It simulates a vehicle parking assist system by detecting nearby objects and providing visual and audio feedback.

## 🎯 Problem
Drivers often struggle to accurately judge distance when parking, which can lead to collisions and vehicle damage.

## 💡 Solution
This system measures distance continuously using an HC-SR04 ultrasonic sensor and provides multi-level alerts using an LED and a buzzer, helping users park safely and confidently.

## ⚙️ Features
- Real-time distance measurement displayed via Serial Monitor
- Multi-level alert system:
  - **< 10 cm** → Fast beep (Danger zone)
  - **10–20 cm** → Slow beep (Warning zone)
  - **> 20 cm** → No alert (Safe zone)
- Visual feedback via built-in LED (Pin 13)

## 🔌 Components Used
| Component | Quantity |
|-----------|----------|
| Arduino Uno R3 | 1 |
| HC-SR04 Ultrasonic Sensor | 1 |
| LED (built-in on Pin 13) | 1 |
| Buzzer (passive piezo) | 1 |
| Jumper Wires | 6+ |
| USB Cable | 1 |

## 🔧 Circuit Connections
| Component | Arduino Pin |
|-----------|-------------|
| HC-SR04 VCC | 5V |
| HC-SR04 GND | GND |
| HC-SR04 TRIG | Pin 9 |
| HC-SR04 ECHO | Pin 10 |
| LED | Pin 13 (built-in) |
| Buzzer (+) | Pin 8 |
| Buzzer (-) | GND |

## 🧠 How It Works
1. The ultrasonic sensor sends out a sound pulse and measures the time it takes for the echo to return.
2. The Arduino calculates distance using the formula: `distance = duration * 0.034 / 2`.
3. Based on the distance, the system triggers different alert levels:
   - LED lights up when obstacle is within 20 cm
   - Buzzer beeps at different speeds depending on proximity


## 🧠 What I Learned
- Embedded systems fundamentals (Arduino programming)
- Sensor integration and data interpretation
- Real-time control logic with conditional statements
- Hardware and software debugging techniques
- Project documentation and version control with GitHub

## 🚀 Future Improvements
- Add an LCD display to show distance without a computer
- Design and 3D print a custom enclosure
- Expand to multi-directional sensing using a servo motor
- Implement wireless data transmission via Bluetooth

## 👤 Author
**Mukharam Isiaq**  
Aspiring Mechanical Engineer

---

*This project was developed as part of a portfolio submission demonstrating practical engineering and programming skills.*