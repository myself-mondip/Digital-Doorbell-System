# 🔔 Simulated Digital Doorbell System

<p align="center">
  **An Arduino-Based Embedded Systems Project**
  <br>
  A smart doorbell simulation featuring custom audio feedback, LED indication, and real-time visitor counting.
</p>

---

## 📌 Overview

The **Simulated Digital Doorbell System** is an embedded systems project developed to demonstrate how a microcontroller can be used to create an interactive electronic doorbell.

The system detects a visitor's button press and responds through a programmed piezoelectric buzzer, an LED visual indicator, and a visitor counter.

It also implements software-based button debouncing to ensure that each valid press is registered exactly once.

The project is designed and tested in a virtual electronics simulation environment.

## 🎯 Project Objectives

- Develop an interactive digital doorbell using an Arduino microcontroller.
- Generate customized sound patterns using a piezoelectric buzzer.
- Implement an LED-based visual notification system.
- Maintain a visitor counter for tracking doorbell activations.
- Display visitor count through the Serial Monitor or a suitable display.
- Implement button debouncing for reliable input detection.
- Understand practical embedded systems programming and circuit integration.

## ✨ Key Features

| Feature | Description |
|---|---|
| 🔘 Push Button | Acts as the doorbell trigger. |
| 🔊 Custom Sound | Generates programmed tones using a piezo buzzer. |
| 💡 LED Indicator | Provides visual feedback during activation. |
| 🔢 Visitor Counter | Tracks valid doorbell activations. |
| 🛡️ Debouncing | Prevents duplicate counts from a single press. |
| 📟 Serial Monitoring | Displays visitor count and system activity. |

## ⚙️ Working Principle

The system follows a simple input-processing-output mechanism.

1. **Input Detection:** The Arduino continuously monitors the push button.
2. **Debouncing:** The program filters unwanted signals caused by mechanical button bouncing.
3. **Sound Generation:** When a valid press is detected, the Arduino activates the piezo buzzer and plays the programmed doorbell tone.
4. **Visual Indication:** The LED turns on to indicate doorbell activation.
5. **Visitor Counting:** The visitor counter increases by one for every valid press.
6. **Serial Monitoring:** The updated visitor count is displayed through the Serial Monitor.

**Expected Behaviour:** Every valid doorbell press should activate the programmed sound and LED indication while incrementing the visitor counter exactly once.

## 🛠️ Hardware Components

| Component | Purpose |
|---|---|
| Arduino Board | Main control unit |
| Push Button | Doorbell activation input |
| Piezoelectric Buzzer | Audible notification |
| LED | Visual notification |
| Resistors | Circuit protection and appropriate connections |
| Breadboard | Circuit assembly |
| Jumper Wires | Electrical connections |

## 💻 Software & Technologies

- **Programming Language:** C/C++
- **Microcontroller Platform:** Arduino
- **Programming Environment:** Arduino IDE
- **Simulation Platform:** [Wokwi / Tinkercad]

## 🔌 Circuit Connections

The circuit consists of an Arduino microcontroller interfaced with a push button, piezoelectric buzzer, and LED.

| Component | Arduino Pin |
|---|---|
| Push Button | [Actual pin] |
| Piezo Buzzer | [Actual pin] |
| LED | [Actual pin] |

*Refer to the circuit diagram for the complete wiring configuration.*

## 📸 Project Preview

### Circuit Diagram

![Digital Doorbell Circuit](Circuit/circuit-diagram.png)

### Simulation

![Digital Doorbell Simulation](Images/project-simulation.png)

*Screenshots of the actual working simulation should be added here.*

## 🧪 Testing & Verification

The system should be verified through the following tests:

| Test Case | Expected Behaviour |
|---|---|
| Button pressed | Doorbell activates |
| Buzzer activated | Programmed tone plays |
| LED activated | Visual indication appears |
| Valid button press | Counter increases by one |
| Single press with bouncing | Only one count is registered |
| Multiple valid presses | Counter updates correctly |

## 📂 Project Structure

```text
Digital-Doorbell-System/
│
├── Code/
│   └── Digital_Doorbell.ino
│
├── Circuit/
│   └── circuit-diagram.png
│
├── Images/
│   └── project-simulation.png
│
├── Documentation/
│   └── Project-Report.pdf
│
├── README.md
└── LICENSE
```

## 🚀 Future Enhancements

The project can be extended with additional smart features:

- IoT-based visitor notifications.
- Wireless communication.
- Smartphone notification integration.
- LCD/OLED visitor counter display.
- Multiple customizable doorbell melodies.
- Smart home system integration.

## 📚 Learning Outcomes

This project provides practical experience in:

- Arduino programming and microcontroller fundamentals.
- Digital input and output interfacing.
- Piezoelectric buzzer and LED interfacing.
- Software-based button debouncing.
- Counter implementation and serial communication.
- Electronic circuit design and simulation.
- Hardware-software integration.

## 🔗 Project Simulation

**Simulation Platform:** [Wokwi / Tinkercad]

**Simulation Link:** [Insert your actual simulation URL here]

**Source Code:** [View Arduino Code](Code/Digital_Doorbell.ino)

## 📋 Project Information

| Details | Information |
|---|---|
| Project | Minor Project 01 |
| Title | Simulated Digital Doorbell System |
| Domain | Electronics & Embedded Systems |
| Controller | Arduino |
| Language | C/C++ |
| Simulation | Wokwi / Tinkercad |
| License | MIT |

---

## 👨‍💻 Author

**Mondip Gogoi**

Engineering Student | Mechanical Engineering |  Electronics | Embedded Systems | IoT & Robotics

This project represents a step in my journey of learning electronics, programming, and practical engineering through hands-on projects.

---

⭐ **If you find this project interesting, consider giving this repository a star!**
