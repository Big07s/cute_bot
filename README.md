# Cute Bot 🤖

A small animated robot face powered by an **ESP32 Super Mini** and a **0.96-inch OLED display**.

## 🧩 Hardware

- ESP32 Super Mini
- 0.96" OLED display (128×64, I2C)
- 3D-printed case

## 🖥️ Features

- Animated robot eyes
- Random blinking
- Side-eye animation
- Simple and lightweight Arduino code

## 🔌 Wiring

| OLED Display | ESP32 Super Mini |
|---|---|
| VCC | 3.3V |
| GND | GND |
| SDA | GPIO 1 |
| SCL | GPIO 0 |

I2C address: `0x3C`

## 📦 Arduino Libraries

Install these libraries using Arduino IDE Library Manager:

- Adafruit GFX Library
- Adafruit SSD1306

## 🖨️ 3D Printed Case

The 3D model for the robot case:

[View and download the 3D model on MakerWorld](https://makerworld.com/models/1632395?appSharePlatform=more)

## 🚀 Getting Started

1. Install the required Arduino libraries.
2. Connect the OLED display to the ESP32 Super Mini.
3. Open `cute_bot.ino` in Arduino IDE.
4. Select your ESP32 board and port.
5. Upload the code.

## 📁 Project Structure

```text
cute_bot/
├── cute_bot.ino
└── README.md
```

## ❤️ Project

A small DIY robot project combining ESP32, OLED animations, and 3D printing.
