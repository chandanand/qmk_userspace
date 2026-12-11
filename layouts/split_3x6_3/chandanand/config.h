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
// The RP2040 has no VBUS pin here, so QMK already turns on SPLIT_USB_DETECT and
// picks the USB half by waiting for the host. When the host is slow to answer,
// both halves can start as the secondary; the watchdog reboots a secondary that
// hears nothing from the primary, so it tries again.
#    define SPLIT_WATCHDOG_ENABLE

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
#endif
