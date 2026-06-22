# 🔋 Battery Health Monitoring System Using ESP32

The **Battery Health Monitoring System Using ESP32** is an embedded system designed to monitor battery temperature and voltage conditions in real time. The system provides visual and audio alerts to improve battery safety and reliability.

This project was developed as part of a **15-Day Embedded Systems Internship** and simulated using the **Wokwi online simulator**.

---

## 📌 Project Overview

Battery monitoring plays an important role in preventing battery failure, overheating, and performance degradation. This project uses an ESP32 microcontroller to continuously monitor battery parameters and indicate the battery condition using LEDs and a buzzer.

---

## 🎯 Objectives

* Monitor battery temperature continuously.
* Simulate battery voltage conditions.
* Detect low battery and overheating conditions.
* Provide LED indications for battery status.
* Generate buzzer alerts during abnormal conditions.
* Improve battery safety and reliability.

---

## 🛠 Components Used

| Component       | Quantity |
| --------------- | -------- |
| ESP32 Dev Board | 1        |
| DHT22 Sensor    | 1        |
| Potentiometer   | 1        |
| Green LED       | 1        |
| Yellow LED      | 1        |
| Red LED         | 1        |
| Buzzer          | 1        |
| Resistors       | 3        |

---

## ⚙ Working Principle

The DHT22 sensor measures battery temperature while the potentiometer simulates battery voltage. The ESP32 continuously reads these values and compares them with predefined threshold values.

### Operating Conditions

| Condition          | Output                 |
| ------------------ | ---------------------- |
| Healthy Battery    | Green LED ON           |
| Low Battery        | Yellow LED ON          |
| Overheated Battery | Red LED ON + Buzzer ON |

---

# 🏗 System Architecture

<p align="center">
  <img src="system_architecture.png" width="850">
</p>

---

# 🔄 Flowchart

<p align="center">
  <img src="flowchart.png" width="600">
</p>

---

# 📷 Simulation Results

## Complete Wokwi Simulation

<p align="center">
  <img src="overall_simulation.png" width="850">
</p>

---

## Healthy Battery Condition

<p align="center">
  <img src="healthy_mode.png" width="700">
</p>

Green LED indicates that the battery voltage and temperature are within the safe operating range.

---

## Low Battery Condition

<p align="center">
  <img src="low_battery_mode.png" width="700">
</p>

Yellow LED indicates that the battery voltage has fallen below the threshold value.

---

## Overheated Battery Condition

<p align="center">
  <img src="overheating_mode.png" width="700">
</p>

Red LED and buzzer indicate that the battery temperature exceeds the safe limit.

---

## 📂 Project Files

```text
rygar_tech
│
├── README.md
├── battery_health_monitor.ino
├── diagram.json
├── wokwi-project.txt
├── libraries.txt
├── battery_management.pdf
├── flowchart.png
├── system_architecture.png
├── overall_simulation.png
├── healthy_mode.png
├── low_battery_mode.png
├── overheating_mode.png
└── Battery_Health_Monitoring_System_ESP32.zip
```

---

## 💻 Software Used

* Arduino IDE
* Wokwi Simulator
* GitHub
* Microsoft Word

---

## 🚀 Applications

* Electric Vehicles (EVs)
* Battery Management Systems (BMS)
* UPS Systems
* Portable Electronic Devices
* Renewable Energy Storage Systems

---

## 🔮 Future Scope

* IoT-based cloud monitoring.
* Mobile application support.
* State of Charge (SOC) estimation.
* Wireless battery diagnostics.
* AI-based battery health prediction.

---

## 📄 Project Report

The complete internship report is available in:

```text
battery_management.pdf
```

---

## 📚 References

1. ESP32 Datasheet.
2. DHT22 Sensor Datasheet.
3. Arduino Documentation.
4. Wokwi Documentation.
5. Raj Kamal – Embedded Systems.
6. Gregory L. Plett – Battery Management Systems.

---

## 👩‍💻 Author

**AMRITHAA S R**

Department of Electronics and Communication Engineering

Embedded Systems Internship Project

---

⭐ If you found this project useful, consider giving this repository a star.
