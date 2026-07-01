#pragma once

// ============================================================================
// TFT_eSPI setup for Torque Converter Welder TFT test
// ============================================================================
//
// This file replaces the need to edit TFT_eSPI's internal User_Setup.h file.
// PlatformIO will inject this file during compilation using build_flags.
//
// Pinout based on the machine PCB ESP32 pinout.
// ============================================================================


// ----------------------------------------------------------------------------
// TFT driver selection
// ----------------------------------------------------------------------------
// Many 4.0" SPI TFT displays use ILI9488, ILI9486 or ST7796 controllers.
// We will start with ILI9488.
//
// If the screen stays white, shows garbage, or has wrong colors, we may need
// to test another driver.
// ----------------------------------------------------------------------------

#define ILI9488_DRIVER
// #define ILI9486_DRIVER
// #define ST7796_DRIVER


// ----------------------------------------------------------------------------
// SPI pins
// ----------------------------------------------------------------------------

#define TFT_MISO 19
#define TFT_MOSI 23
#define TFT_SCLK 18

#define TFT_CS    5
#define TFT_DC    17
#define TFT_RST   16

#define TOUCH_CS  27


// ----------------------------------------------------------------------------
// Fonts
// ----------------------------------------------------------------------------

#define LOAD_GLCD
#define LOAD_FONT2
#define LOAD_FONT4
#define LOAD_FONT6
#define LOAD_FONT7
#define LOAD_FONT8
#define LOAD_GFXFF
#define SMOOTH_FONT


// ----------------------------------------------------------------------------
// SPI frequency
// ----------------------------------------------------------------------------
// We start with a conservative SPI speed. Once the screen works, this can be
// increased if needed.
// ----------------------------------------------------------------------------

#define SPI_FREQUENCY        27000000
#define SPI_READ_FREQUENCY   16000000
#define SPI_TOUCH_FREQUENCY  2500000