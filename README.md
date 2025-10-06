# Stepper Motor Control for Robotic Arm (Arduino)

## Overview

This project demonstrates how to control a **28BYJ-48 stepper motor** using an **Arduino Uno** and the **ULN2003 driver board**. The program reads angle commands from the **Serial Monitor**, converts the angle into corresponding motor steps, and rotates the motor in the appropriate direction with high precision. This setup forms the foundation for controlling joints in a robotic arm.

---

## 🎯 Objectives

* Read angle commands from the **Serial Monitor** (e.g., `rotate 180` or `rotate -90`)
* Convert degrees into **motor steps** (based on 2048 steps per revolution)
* Rotate the motor clockwise or counterclockwise using the **Stepper.h** library
* Understand how stepper motors contribute to precise motion in robotic systems

---

## ⚙️ Hardware Requirements

* **Arduino Uno**
* **28BYJ-48 Stepper Motor**
* **ULN2003 Stepper Motor Driver Board**
* **Jumper wires**
* **USB cable** for connection to PC

---

## 🧩 Circuit Connections

| ULN2003 Driver Pin | Arduino Pin |
| ------------------ | ----------- |
| IN1                | 8           |
| IN2                | 9           |
| IN3                | 10          |
| IN4                | 11          |
| +5V                | 5V          |
| GND                | GND         |

---

## 🧠 Stepper Motor Details

* **Model:** 28BYJ-48
* **Steps per Revolution:** 2048
* **Gear Ratio:** 64:1
* **Operating Voltage:** 5V DC

---


## 📐 Formula Used

To convert **degrees** to **steps**:

```
steps = (angle / 360) * 2048
```

Example:

* 90° rotation → `(90 / 360) * 2048 = 512 steps`
* -180° rotation → `(-180 / 360) * 2048 = -1024 steps`

---

## 🚀 Uploading the Code

1. Connect Arduino Uno via USB.
2. Select correct **Board** and **Port** under `Tools → Board / Port`.
3. Open the Serial Monitor (`Ctrl + Shift + M`).
4. Type commands like `rotate 90` or `rotate -180`.
5. Observe the motor rotating precisely.

---

## 🔍 Troubleshooting

| Problem                | Possible Cause        | Solution                        |
| ---------------------- | --------------------- | ------------------------------- |
| No movement            | Wrong pin connections | Verify wiring matches the code  |
| Upload error (no port) | Driver not installed  | Install CH340 or Arduino driver |
| Motor vibrating only   | Incorrect sequence    | Check wiring order IN1–IN4      |

---

## 🧮 Key Learning Outcomes

* Converting **angular motion** into **discrete motor steps**
* Using **Serial communication** for user input
* Implementing **Stepper.h** for precise motor control
* Understanding the role of stepper motors in robotic arm movement

---

## 🧠 Related Concepts

* **Kinematics:** Defines how stepper motion relates to arm joint angles
* **Control Systems:** Synchronizing multiple motors for smooth motion
* **Electronics:** Role of ULN2003 as a current amplifier for motor coils

---

## 🏁 Conclusion

This project highlights how a simple stepper motor can enable precise rotational control for a robotic arm. By integrating user input, mathematical conversion, and hardware control, the system bridges **software logic** and **mechanical movement**—a key concept in robotics and automation.
