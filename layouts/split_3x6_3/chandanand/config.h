// Copyright 2026 Chandanand
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

#define TAPPING_TERM 250
#define PERMISSIVE_HOLD
#define CHORDAL_HOLD
// A home-row mod or Space pressed within 150 ms of a letter is a tap, so fast
// typing never triggers a hold. kanata.kbd mirrors this as flow-tap-term.
#define FLOW_TAP_TERM 150

// After a wakeup key, give hubs and the host time to settle before scanning
// again, so the keyboard comes back cleanly from sleep and host resets.
#define USB_SUSPEND_WAKEUP_DELAY 200

#ifdef KEYBOARD_boardsource_unicorne
// Each half stores which side it is, so keymap.c can make the left half the
// primary without waiting on the host. Set it once per half by flashing with
// `-bl uf2-split-left` and `-bl uf2-split-right`; plain builds keep it.
#    define EE_HANDS

#    undef STARTUP_SONG
#    define STARTUP_SONG SONG(COLEMAK_SOUND)

#    undef ANALOG_JOYSTICK_Y_AXIS_PIN
#    undef ANALOG_JOYSTICK_X_AXIS_PIN
#    define ANALOG_JOYSTICK_Y_AXIS_PIN GP27
#    define ANALOG_JOYSTICK_X_AXIS_PIN GP26

#    undef POINTING_DEVICE_INVERT_X
#    define ANALOG_JOYSTICK_SPEED_REGULATOR 10
#    define SPLIT_POINTING_ENABLE
#    define POINTING_DEVICE_RIGHT

// Lighting effects that react to keypresses, on top of the board's own six.
// The mirror sends the left half's keypresses to the right half, so ripples
// cross the gap between the halves.
#    define ENABLE_RGB_MATRIX_SOLID_REACTIVE_SIMPLE
#    define ENABLE_RGB_MATRIX_SOLID_REACTIVE
#    define ENABLE_RGB_MATRIX_SOLID_REACTIVE_WIDE
#    define ENABLE_RGB_MATRIX_SOLID_REACTIVE_MULTIWIDE
#    define ENABLE_RGB_MATRIX_SOLID_REACTIVE_CROSS
#    define ENABLE_RGB_MATRIX_SOLID_REACTIVE_MULTICROSS
#    define ENABLE_RGB_MATRIX_SOLID_REACTIVE_NEXUS
#    define ENABLE_RGB_MATRIX_SOLID_REACTIVE_MULTINEXUS
#    define ENABLE_RGB_MATRIX_SPLASH
#    define ENABLE_RGB_MATRIX_MULTISPLASH
#    define ENABLE_RGB_MATRIX_SOLID_SPLASH
#    define ENABLE_RGB_MATRIX_SOLID_MULTISPLASH
#    define SPLIT_TRANSPORT_MIRROR

// Lighting turns off after 10 minutes without typing and while the computer
// sleeps. The activity sync keeps the right half's idle timer in step.
#    define RGB_MATRIX_TIMEOUT 600000
#    define RGB_MATRIX_SLEEP
#    define SPLIT_ACTIVITY_ENABLE

// keymap.c sends Caps Word to the right half so its keys light up too.
#    define SPLIT_TRANSACTION_IDS_USER USER_SYNC_CAPS_WORD
#endif
