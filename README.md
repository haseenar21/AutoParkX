# AutoParkX

**Smart parking made simple — detect. display. park.**

---

## 🚗 Overview

**AutoParkX** is an IoT-based smart parking system that detects parking slot availability using sensors and displays the remaining slots in real-time on an LCD display.

This prevents:

- entering a parking lot blindly,
- wasting time searching for slots,
- fuel wastage and congestion.

AutoParkX shows **“Slots Available / Parking Full”** *before* the driver enters.

---

## 🔧 Features

- Detects vehicles using IR/ultrasonic sensors.
- Counts available parking spots.
- Controls a gate using a servo motor.
- Displays real-time slot availability on an LCD.
- Low cost, scalable, beginner & IoT-friendly.

---

## 🛠️ Components Used

| Component | Purpose |
|----------|----------|
| Arduino / ESP32 | Microcontroller |
| IR Sensors | Detect vehicle entry/exit |
| Servo Motor | Controls gate barrier |
| LCD Display (16x2 + I2C) | Shows available slots |
| Breadboard + Wires + Powerbank | Prototype setup |

---

## 📌 How it Works (Flow)

1. A vehicle arrives — IR sensor detects it.
2. If a slot is available → gate opens automatically.
3. When the vehicle enters → slot count decreases.
4. When a vehicle exits → slot count increases.
5. LCD shows remaining slots or **"Parking Full"**.

---

## 🧠 Code

> Complete Arduino / ESP32 code is inside the repository.

File: `AutoParkX.ino`

---

## 🚀 Future Enhancements

- Mobile app view of available slots
- QR-based slot reservation
- Multi-floor parking integration
- AI prediction of peak parking hours

---

## 📷 Media

- Demo video → (https://drive.google.com/file/d/1_BkYmY1d9h9tUFCAcwRUZrgFfVVCp-iO/view?usp=drivesdk)
- Images → AutoParkX\project media\image gallery` folder in this repo

---

## 👩🏻‍💻 Developed by

Team: **TechXel**

---