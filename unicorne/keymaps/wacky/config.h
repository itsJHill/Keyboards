// Copyright 2023 jack (@waffle87)
// SPDX-License-Identifier: GPL-2.0-or-later
#pragma once

#define I2C_DRIVER I2CD1
#define I2C1_SDA_PIN GP22
#define I2C1_SCL_PIN GP23

#define AUDIO_PIN GP28
#define AUDIO_PWM_DRIVER PWMD6
#define AUDIO_INIT_DELAY
#define AUDIO_PWM_CHANNEL RP2040_PWM_CHANNEL_A

// wacky silent keyboard
// #define STARTUP_SONG SONG(ODE_TO_JOY)
// #define AUDIO_CLICKY

#define ANALOG_JOYSTICK_Y_AXIS_PIN GP26
#define ANALOG_JOYSTICK_X_AXIS_PIN GP27
#define POINTING_DEVICE_INVERT_Y
#define POINTING_DEVICE_INVERT_X

// markstos: prevent keydown and keyup from firing on different layers
#define PREVENT_STUCK_MODIFIERS

// Clear modifiers on layer change to prevent stuck keys
#define STRICT_LAYER_RELEASE

/* Select hand configuration */

#define MASTER_LEFT
// #define MASTER_RIGHT
// #define EE_HANDS

// Customized by markstos
#define TAPPING_TERM 200
#define TAPPING_TERM_PER_KEY
// used for Tapping Term on thumb keys
#define TAPPING_TERM_THUMB 125

// Allow quick repeated taps on layer-tap keys without activating the layer
#define QUICK_TAP_TERM 100
#define QUICK_TAP_TERM_PER_KEY

#define COMBO_COUNT 6

// Set the COMBO_TERM so low that I won't type the keys one after each other during normal typing.
// They would have be held together intentionally to trigger this.
#define COMBO_TERM 50

// Add debounce to prevent accidental key presses/releases
#define DEBOUNCE 5

// Split keyboard communication timeout
#define SPLIT_TRANSACTION_IDS_KB KEYBOARD_SYNC
#define SPLIT_WATCHDOG_ENABLE
#define SPLIT_WATCHDOG_TIMEOUT 3000
