# Arduino-Ultrasonic-Object-Detection-System
An Arduino-based object detection system using an HC-SR04 ultrasonic sensor to measure distance and activate a buzzer when an object is detected within 20 cm.
# Arduino-Based Ultrasonic Object Detection System

### Detect Today, Build a Safer Tomorrow

## 📌 Project Overview

The Arduino-Based Ultrasonic Object Detection System is an embedded electronics project that detects nearby objects using an HC-SR04 ultrasonic sensor and Arduino Uno.

The system measures the distance between the sensor and an object. When an object comes within **20 cm**, a buzzer automatically activates to provide an audible warning.

## 🎯 Objectives

- Detect nearby objects using ultrasonic sensing.
- Measure distance without physical contact.
- Generate an automatic buzzer alert.
- Display distance readings through the Serial Monitor.
- Demonstrate Arduino programming and sensor interfacing.

## 🛠️ Components Required

| Component | Purpose |
|---|---|
| Arduino Uno | Main controller |
| HC-SR04 | Ultrasonic distance sensor |
| 5V Buzzer | Audible warning |
| Jumper Wires | Circuit connections |
| USB Cable | Power and programming |

## 🔌 Circuit Connections

| Component Pin | Arduino Pin |
|---|---|
| HC-SR04 VCC | 5V |
| HC-SR04 GND | GND |
| HC-SR04 TRIG | Digital Pin 9 |
| HC-SR04 ECHO | Digital Pin 10 |
| Buzzer Positive (+) | Digital Pin 4 |
| Buzzer Negative (-) | GND |

## ⚙️ Working Principle

1. Arduino sends an ultrasonic trigger pulse.
2. HC-SR04 sends ultrasonic waves.
3. The sensor receives the reflected echo.
4. Arduino calculates the distance.
5. If the distance is 20 cm or less, the buzzer turns ON.
6. Otherwise, the buzzer remains OFF.

**Distance Formula:**

`Distance = (Echo Duration × 0.0343) / 2`

## 💻 Software Requirements

- Arduino IDE
- Arduino Uno board
- USB connection

## 🧪 Expected Results

| Object Distance | Buzzer Status |
|---|---|
| 10 cm | ON |
| 20 cm | ON |
| 30 cm | OFF |
| No valid echo | OFF |

## 🌟 Applications

- Basic obstacle detection.
- Robotics projects.
- Proximity warning systems.
- Embedded systems learning.
- Educational demonstrations.

## 🚀 Future Enhancements

- Adjustable detection distance.
- Distance data logging.
- Multiple alert patterns.
- Integration with larger automation projects.

## 👨‍💻 Project Information

**Project Title:** Arduino-Based Ultrasonic Object Detection System

**Developed By:** Sairam S

**Institution:** KPR Institute of Engineering and Technology

**Event:** Project Expo

**Project Date:** 08 September 2026

## 📄 Documentation

Refer to the project report PDF included in this repository for detailed explanations, circuit diagrams, working principles, algorithms and flowcharts.

---

*Detect Today, Build a Safer Tomorrow.*
