# SH4-Dancin-OLED 🎶

A music-inspired OLED animation featuring *Dancin'*, powered by an ESP32 and a 0.96-inch OLED display.

A creative DIY electronics project by **SH4 Robotics**.

## ✨ Features

- 720 monochrome animation frames
- 15 FPS video playback
- 128 × 64 pixel resolution
- Enhanced contrast and dithering
- Center-cropped video
- Automatic looping
- No external SD card required

## 🛠️ Components Required

- ESP32 development board
- 0.96-inch SSD1306 I2C OLED display
- Jumper wires
- USB cable
- Breadboard (optional)

## 🔌 Wiring Connections

| OLED Pin | ESP32 Pin |
|----------|-----------|
| VCC      | 3.3V      |
| GND      | GND       |
| SDA      | GPIO 21   |
| SCL      | GPIO 22   |

Default OLED I2C address: `0x3C`

## 📚 Required Libraries

Install the following libraries using Arduino IDE's Library Manager:

- Adafruit GFX Library
- Adafruit SSD1306

## 📂 Project Files

- `sh4-dancin-oled.ino` — Main Arduino program
- `frames.h` — Converted animation frame data

Keep both files inside the same project folder.

## 🚀 Getting Started

1. Download this repository as a ZIP file.
2. Extract the downloaded ZIP.
3. Open `sh4-dancin-oled.ino` in Arduino IDE.
4. Install the required libraries.
5. Connect the OLED to the ESP32.
6. Select your ESP32 board and COM port.
7. Select the Huge APP partition scheme if required.
8. Upload the code.
9. Enjoy the animation!

## ⚠️ Important Notes

- This project displays visuals only. Audio is not included.
- The code has not been tested on physical hardware.
- Original music, lyrics and footage rights belong to their respective copyright holders.

## ❤️ Support Us

If you like this project, give this repository a ⭐.

Recreated this project? Tag us on Instagram. We'd love to see your version!

Instagram: [@sh4_robotics](https://www.instagram.com/sh4_robotics/)

---

**SH4 Robotics**

Build • Learn • Innovate 🚀
