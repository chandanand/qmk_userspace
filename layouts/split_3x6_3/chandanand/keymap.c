// Copyright 2026 Chandanand
// SPDX-License-Identifier: GPL-2.0-or-later
//
// The MacBook's built-in keyboard mirrors this layout through kanata, in
// ~/git/dotfiles/kanata/kanata.kbd. Change both together.

#include QMK_KEYBOARD_H

enum layer_names {
    L_BASE,
    L_NAV,
    L_MEDIA,
    L_MOUSE,
    L_NUM,
    L_FUN,
    L_SYM,
};

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [L_BASE] = LAYOUT_split_3x6_3(
        KC_NO,   KC_Q,         KC_W,         KC_F,         KC_P,         KC_B,                                    KC_J,           KC_L,         KC_U,         KC_Y,         KC_SCLN,      KC_NO,
        KC_HYPR, LGUI_T(KC_A), LALT_T(KC_R), LCTL_T(KC_S), LSFT_T(KC_T), KC_G,                                    KC_M,           LSFT_T(KC_N), LCTL_T(KC_E), LALT_T(KC_I), LGUI_T(KC_O), KC_HYPR,
        KC_NO,   KC_Z,         KC_X,         KC_C,         KC_D,         KC_V,                                    KC_K,           KC_H,         KC_COMM,      KC_DOT,       KC_SLSH,      KC_NO,
                                                     LT(L_MEDIA, KC_ESC), LT(L_NAV, KC_BSPC), LT(L_MOUSE, KC_TAB), LT(L_SYM, KC_ENT), LT(L_NUM, KC_SPC), LT(L_FUN, KC_DEL)
    ),

    [L_NAV] = LAYOUT_split_3x6_3(
        KC_NO, KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,                           SCMD(KC_Z), LCMD(KC_V), LCMD(KC_C), LCMD(KC_X), LCMD(KC_Z), KC_NO,
        KC_NO, KC_LGUI, KC_LALT, KC_LCTL, KC_LSFT, KC_NO,                           CW_TOGG,    KC_LEFT,    KC_DOWN,    KC_UP,      KC_RGHT,    KC_NO,
        KC_NO, KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,                           KC_INS,     KC_HOME,    KC_PGDN,    KC_PGUP,    KC_END,     KC_NO,
                                             KC_NO, KC_NO, KC_NO,          KC_ENT, KC_SPC, KC_DEL
    ),

    [L_MEDIA] = LAYOUT_split_3x6_3(
        KC_NO, KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,                           RM_TOGG, RM_NEXT, RM_HUEU, RM_SATU, RM_VALU, KC_NO,
        KC_NO, KC_LGUI, KC_LALT, KC_LCTL, KC_LSFT, KC_NO,                           KC_NO,   KC_MPRV, KC_VOLD, KC_VOLU, KC_MNXT, KC_NO,
        KC_NO, KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,                           KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,
                                             KC_NO, KC_NO, KC_NO,          KC_MSTP, KC_MPLY, KC_MUTE
    ),

    [L_MOUSE] = LAYOUT_split_3x6_3(
        KC_NO, KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,                           SCMD(KC_Z), LCMD(KC_V), LCMD(KC_C), LCMD(KC_X), LCMD(KC_Z), KC_NO,
        KC_NO, KC_LGUI, KC_LALT, KC_LCTL, KC_LSFT, KC_NO,                           KC_NO,      MS_LEFT,    MS_DOWN,    MS_UP,      MS_RGHT,    KC_NO,
        KC_NO, KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,                           KC_NO,      MS_WHLL,    MS_WHLD,    MS_WHLU,    MS_WHLR,    KC_NO,
                                             KC_NO, KC_NO, KC_NO,          MS_BTN2, MS_BTN1, MS_BTN3
    ),

    [L_NUM] = LAYOUT_split_3x6_3(
        KC_NO, KC_LBRC, KC_7,    KC_8,    KC_9,    KC_RBRC,                         KC_NO, KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,
        KC_NO, KC_QUOT, KC_4,    KC_5,    KC_6,    KC_EQL,                          KC_NO, KC_LSFT, KC_LCTL, KC_LALT, KC_LGUI, KC_NO,
        KC_NO, KC_GRV,  KC_1,    KC_2,    KC_3,    KC_BSLS,                         KC_NO, KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,
                                             KC_DOT, KC_0, KC_MINS,        KC_NO, KC_NO, KC_NO
    ),

    // Recovery keys require holding the opposite-hand Function-layer thumb key.
    [L_FUN] = LAYOUT_split_3x6_3(
        QK_BOOT, KC_F12, KC_F7,   KC_F8,   KC_F9,   KC_PSCR,                          KC_NO, KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,
        KC_NO,   KC_F11, KC_F4,   KC_F5,   KC_F6,   KC_SCRL,                          KC_NO, KC_LSFT, KC_LCTL, KC_LALT, KC_LGUI, KC_NO,
        EE_CLR,  KC_F10, KC_F1,   KC_F2,   KC_F3,   KC_PAUS,                          KC_NO, KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,
                                           KC_APP, KC_BSPC, KC_TAB,        KC_NO, KC_NO, KC_NO
    ),

    [L_SYM] = LAYOUT_split_3x6_3(
        KC_NO, KC_LCBR, KC_AMPR, KC_ASTR, KC_LPRN, KC_RCBR,                         KC_NO, KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,
        KC_NO, KC_DQUO, KC_DLR,  KC_PERC, KC_CIRC, KC_PLUS,                         KC_NO, KC_LSFT, KC_LCTL, KC_LALT, KC_LGUI, KC_NO,
        KC_NO, KC_TILD, KC_EXLM, KC_AT,   KC_HASH, KC_PIPE,                         KC_NO, KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,
                                           KC_LPRN, KC_RPRN, KC_UNDS,      KC_NO, KC_NO, KC_NO
    ),
};
// clang-format on

// Hyper+Period starts a sysdiagnose on macOS, which is easy to hit by accident
// with Hyper on the outer home-row keys. Swallow the period while all four
// modifiers are held.
const key_override_t hyper_period_override = ko_make_basic(MOD_MASK_CSAG, KC_DOT, KC_NO);

const key_override_t *key_overrides[] = {
    &hyper_period_override,
};

#if defined(KEYBOARD_boardsource_unicorne) && defined(OLED_ENABLE)
#    include "unicorne_oled.h"

static void render_layer_state_user(void) {
    switch (get_highest_layer(layer_state)) {
        case L_BASE:
            oled_write_raw_P(layer0_img, sizeof(layer0_img));
            break;
        case L_NAV:
            oled_write_raw_P(layer1_img, sizeof(layer1_img));
            break;
        case L_MEDIA:
            oled_write_raw_P(layer2_img, sizeof(layer2_img));
            break;
        case L_MOUSE:
            oled_write_raw_P(layer3_img, sizeof(layer3_img));
            break;
        case L_NUM:
            oled_write_raw_P(layer4_img, sizeof(layer4_img));
            break;
        case L_FUN:
            oled_write_raw_P(layer5_img, sizeof(layer5_img));
            break;
        case L_SYM:
            oled_write_raw_P(layer6_img, sizeof(layer6_img));
            break;
    }
}

bool oled_task_user(void) {
    if (is_keyboard_master()) {
        render_layer_state_user();
    } else {
        oled_write_raw_P(bs_logo_img, sizeof(bs_logo_img));
    }
    return false;
}
#endif

#ifdef KEYBOARD_boardsource_unicorne
#    include "usb_util.h"

bool is_keyboard_left_impl(void);

// The cable always goes in the left half. Stock QMK picks the primary by waiting
// two seconds for the host, so a dock that restarts the keyboard while the Mac is
// still booting leaves both halves secondary and the keyboard dead. Make the left
// half the primary from its stored handedness instead (EE_HANDS in config.h).
bool is_keyboard_master_impl(void) {
    bool left = is_keyboard_left_impl();
    if (!left) {
        usb_disconnect();
    }
    return left;
}

// EE_CLR erases the stored handedness with everything else; put it back, or the
// left half would boot as the right half and nothing would be primary.
void eeconfig_init_user(void) {
    eeconfig_update_handedness(is_keyboard_left());
}

// Caps Word lives on the primary half; send it across so both halves light up.
#    include "transactions.h"

static bool caps_word_synced = false;

static void caps_word_sync_handler(uint8_t in_len, const void *in_data, uint8_t out_len, void *out_data) {
    caps_word_synced = *(const bool *)in_data;
}

void keyboard_post_init_user(void) {
    transaction_register_rpc(USER_SYNC_CAPS_WORD, caps_word_sync_handler);
}

void housekeeping_task_user(void) {
    if (!is_keyboard_master()) {
        return;
    }
    static bool     last_sent = false;
    static uint32_t last_sync = 0;
    bool            on        = is_caps_word_on();
    if (on != last_sent || timer_elapsed32(last_sync) > 500) {
        if (transaction_rpc_send(USER_SYNC_CAPS_WORD, sizeof(on), &on)) {
            last_sent = on;
            last_sync = timer_read32();
        }
    }
}

static bool caps_word_lit(void) {
    return is_keyboard_master() ? is_caps_word_on() : caps_word_synced;
}

#    ifdef RGB_MATRIX_ENABLE
// One hue per layer, shown on the keys that do something there.
static uint8_t layer_hue(uint8_t layer) {
    switch (layer) {
        case L_NAV:
            return 128; // cyan
        case L_MEDIA:
            return 191; // purple
        case L_MOUSE:
            return 43; // yellow
        case L_NUM:
            return 85; // green
        case L_FUN:
            return 0; // red
        default:
            return 21; // orange, L_SYM
    }
}

static void set_led_hsv(uint8_t index, uint8_t hue, uint8_t sat) {
    rgb_t rgb = hsv_to_rgb((hsv_t){hue, sat, rgb_matrix_get_val()});
    rgb_matrix_set_color(index, rgb.r, rgb.g, rgb.b);
}

// Off the base layer, light the keys that do something in the layer's colour
// and darken the rest. On the base layer, Caps Word turns the letter keys white.
bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
    uint8_t layer = get_highest_layer(layer_state);
    if (layer != L_BASE) {
        for (uint8_t row = 0; row < MATRIX_ROWS; row++) {
            for (uint8_t col = 0; col < MATRIX_COLS; col++) {
                uint8_t index = g_led_config.matrix_co[row][col];
                if (index < led_min || index >= led_max || index == NO_LED) {
                    continue;
                }
                uint16_t keycode = keymap_key_to_keycode(layer, (keypos_t){.row = row, .col = col});
                if (keycode == KC_NO || keycode == KC_TRNS) {
                    rgb_matrix_set_color(index, 0, 0, 0);
                } else {
                    set_led_hsv(index, layer_hue(layer), 255);
                }
            }
        }
    } else if (caps_word_lit()) {
        for (uint8_t i = led_min; i < led_max; i++) {
            if (HAS_FLAGS(g_led_config.flags[i], LED_FLAG_KEYLIGHT)) {
                set_led_hsv(i, 0, 0);
            }
        }
    }
    return false;
}
#    endif

#    ifdef POINTING_DEVICE_ENABLE
// While the Mouse layer is held, the joystick scrolls instead of moving the
// pointer. Larger divisors scroll more slowly.
#        define JOYSTICK_SCROLL_DIVISOR 8.0f

report_mouse_t pointing_device_task_user(report_mouse_t report) {
    static float h = 0, v = 0;
    if (!layer_state_is(L_MOUSE)) {
        h = v = 0;
        return report;
    }
    h += report.x / JOYSTICK_SCROLL_DIVISOR;
    v -= report.y / JOYSTICK_SCROLL_DIVISOR;
    report.h = (mouse_hv_report_t)h;
    report.v = (mouse_hv_report_t)v;
    h -= report.h;
    v -= report.v;
    report.x = report.y = 0;
    return report;
}
#    endif
#endif
