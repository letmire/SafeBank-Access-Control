# 🔐 Secure Access Control & Identity Validation (IoT)

This repository contains a professional prototype for a **Banking Access Control System** developed using systems programming and IoT hardware. The project focuses on security logic, real-time data validation, and hardware-software integration.

---

## 🏛️ Business Context
In high-security environments like bank branches or data centers, controlling physical access is critical. This project simulates an authentication terminal that validates employee credentials against a secure local database (whitelist) before granting access to sensitive areas.

## 🛠️ Technical Stack
* **Microcontroller:** ESP32 (Dual-core, Wi-Fi/Bluetooth integrated)
* **Language:** C++ (Arduino Framework)
* **Protocol:** Serial Communication & GPIO Control
* **Methodology:** Finite State Machine (FSM) logic for access states.

## 🚀 Key Features
* **Identity Verification:** Efficient string-matching algorithm to validate unique UIDs.
* **Visual Feedback System:** * **Access Granted:** Steady high signal for electronic lock simulation.
    * **Access Denied:** Rapid PWM-like flashing for security alert simulation.
* **Operational Logging:** Real-time auditing via Serial Monitor (115200 baud).

## 📂 Project Structure
* `SafeBank_Access_Control.ino`: Main logic and hardware configuration.
* `README.md`: Technical documentation and project overview.

## 🔧 Installation & Setup
1. Clone this repository: `git clone https://github.com/your-username/SafeBank-Access-Control.git`
2. Open the `.ino` file in **Arduino IDE**.
3. Select **Board:** "DOIT ESP32 DEVKIT V1" (or your specific model).
4. Upload the code and open the **Serial Monitor** at **115200 baud**.

## 🔮 Future Roadmap (Scale-up)
- [ ] **Integration with Firebase:** To move the whitelist to a cloud database.
- [ ] **RFID/Biometric Support:** Implementing physical sensors for real-world testing.
- [ ] **MQTT Notification:** Sending real-time alerts to a centralized security dashboard.

---
**Developer:** Letícia Mirela Moreira  
**Goal:** Engineering & Technology Excellence