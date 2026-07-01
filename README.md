# ESP32 PlatformIO Basics

Basic ESP32 project created to practice embedded development using Visual Studio Code, PlatformIO, and the Arduino framework.

## Project Goal

The purpose of this project is to become familiar with the ESP32 development workflow in VS Code using PlatformIO.

This first test verifies:

* Project compilation with PlatformIO.
* Firmware upload to the ESP32.
* Basic digital output control.
* Serial communication using the Serial Monitor.
* Basic Git/GitHub workflow for firmware projects.

## Hardware

* ESP32-WROOM-32 development board
* D1 mini-style ESP32 board
* USB data cable

## Development Environment

* Visual Studio Code
* PlatformIO IDE extension
* Arduino framework
* Git

## PlatformIO Configuration

The project uses the following board configuration:

```ini
[env:wemos_d1_mini32]
platform = platformio/espressif32
board = wemos_d1_mini32
framework = arduino
monitor_speed = 115200
```

## Current Test

The current firmware performs a simple Blink and Serial test.

The ESP32 toggles the built-in LED and sends status messages through the serial port.

Expected Serial Monitor output:

```text
ESP32 iniciado desde VS Code + PlatformIO
Prueba: Blink + Serial
LED encendido
LED apagado
LED encendido
LED apagado
```

## Basic Commands

Build the project:

```bash
pio run
```

Upload firmware to the ESP32:

```bash
pio run --target upload
```

Open the Serial Monitor:

```bash
pio device monitor
```

List connected serial devices:

```bash
pio device list
```

## Notes

Some ESP32 development boards may use a different GPIO for the built-in LED. If the Serial Monitor output is working but the LED does not blink, the firmware is running correctly, but the LED pin definition may need to be adjusted.

The current project uses the default built-in LED fallback:

```cpp
#ifndef LED_BUILTIN
#define LED_BUILTIN 2
#endif
```

## Project Status

Initial ESP32 Blink and Serial test completed successfully.

## TFT Display Test

A basic TFT display test was added using the `TFT_eSPI` library.

The test verifies:

- SPI communication with the TFT display.
- Custom TFT_eSPI configuration through `include/tft_setup.h`.
- Display initialization using the ILI9488 driver.
- Basic drawing functions: text, rectangle, and diagonal lines.

The display successfully shows:

- A green border.
- White and green text.
- A red diagonal line.
- A blue diagonal line.

This confirms that the display driver, SPI pins, chip select, data/command, and reset pins are working correctly.
