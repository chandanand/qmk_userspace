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

// Only the home-row mods settle as held when another key goes down; Chordal
// Hold still makes a same-hand key a letter. See config.h.
bool get_hold_on_other_key_press(uint16_t keycode, keyrecord_t *record) {
    return IS_QK_MOD_TAP(keycode);
}

#if defined(KEYBOARD_boardsource_unicorne) && defined(OLED_ENABLE)
// The screen is on the left half only (the right half has the joystick). It is
// 21 characters by 4 lines: a status view on the base layer, a cheat sheet of
// the held layer's 5x3 block, and a lighting readout after any RGB key.

// Arrows in QMK's OLED font.
#    define AR_UP "\x18"
#    define AR_DN "\x19"
#    define AR_RT "\x1a"
#    define AR_LT "\x1b"

typedef struct {
    const char *title; // drawn inverted
    const char *thumbs; // after the title: the layer's thumb keys
    const char *cells[3][5];
} cheat_sheet_t;

// clang-format off
static const cheat_sheet_t cheat_sheets[] = {
    [L_NAV] = {" NAV ", "", {
        {"RDO", "PST", "CPY", "CUT", "UND"},
        {" CW", " " AR_LT " ", " " AR_DN " ", " " AR_UP " ", " " AR_RT " "},
        {"INS", "HOM", "PgD", "PgU", "END"}}},
    [L_MEDIA] = {" MEDIA ", " STP PLY MUT", {
        {"RGB", "FX ", "HUE", "SAT", "BRI"},
        {"   ", "PRV", "VL-", "VL+", "NXT"},
        {"   ", "   ", "   ", "   ", "   "}}},
    [L_MOUSE] = {" MOUSE ", " clk R L M", {
        {"RDO", "PST", "CPY", "CUT", "UND"},
        {"   ", " " AR_LT " ", " " AR_DN " ", " " AR_UP " ", " " AR_RT " "},
        {"   ", "s" AR_LT " ", "s" AR_DN " ", "s" AR_UP " ", "s" AR_RT " "}}},
    [L_NUM] = {" NUM ", "  thumb . 0 -", {
        {" [ ", " 7 ", " 8 ", " 9 ", " ] "},
        {" ' ", " 4 ", " 5 ", " 6 ", " = "},
        {" ` ", " 1 ", " 2 ", " 3 ", " \\ "}}},
    [L_FUN] = {" FUN ", "  App BSp Tab", {
        {"F12", " F7", " F8", " F9", "PSc"},
        {"F11", " F4", " F5", " F6", "ScL"},
        {"F10", " F1", " F2", " F3", "Pau"}}},
    [L_SYM] = {" SYM ", "  thumb ( ) _", {
        {" { ", " & ", " * ", " ( ", " } "},
        {" \" ", " $ ", " % ", " ^ ", " + "},
        {" ~ ", " ! ", " @ ", " # ", " | "}}},
};
// clang-format on

static void render_cheat_sheet(const cheat_sheet_t *sheet) {
    oled_set_cursor(0, 0);
    oled_write(sheet->title, true);
    oled_write_ln(sheet->thumbs, false);
    for (uint8_t row = 0; row < 3; row++) {
        oled_set_cursor(0, row + 1);
        for (uint8_t col = 0; col < 5; col++) {
            oled_write(" ", false);
            oled_write(sheet->cells[row][col], false);
        }
    }
}

static void render_status(void) {
    uint8_t mods = get_mods() | get_oneshot_mods();
    oled_set_cursor(0, 0);
    oled_write(" BASE ", true);
    oled_write_ln("", false);
    if (is_caps_word_on()) {
        oled_set_cursor(15, 0);
        oled_write(" CAPS ", true);
    }
    oled_set_cursor(0, 1);
    oled_write_ln("", false);
    oled_write("  ", false);
    oled_write("CMD", mods & MOD_MASK_GUI);
    oled_write("  ", false);
    oled_write("OPT", mods & MOD_MASK_ALT);
    oled_write("  ", false);
    oled_write("CTL", mods & MOD_MASK_CTRL);
    oled_write("  ", false);
    oled_write("SFT", mods & MOD_MASK_SHIFT);
    oled_write_ln("", false);
    oled_write_ln("", false);
}

#    ifdef RGB_MATRIX_ENABLE
#        define RGB_READOUT_MS 3000

static uint16_t rgb_readout_timer = 0;
static bool     rgb_readout_on    = false;

static const char *rgb_effect_name(uint8_t mode) {
    switch (mode) {
        case RGB_MATRIX_SOLID_COLOR:                return "SOLID";
        case RGB_MATRIX_ALPHAS_MODS:                return "ALPHAS+MODS";
        case RGB_MATRIX_GRADIENT_UP_DOWN:           return "GRADIENT V";
        case RGB_MATRIX_GRADIENT_LEFT_RIGHT:        return "GRADIENT H";
        case RGB_MATRIX_BREATHING:                  return "BREATHING";
        case RGB_MATRIX_BAND_SAT:                   return "BAND SAT";
        case RGB_MATRIX_BAND_VAL:                   return "BAND VAL";
        case RGB_MATRIX_SOLID_REACTIVE_SIMPLE:      return "REACT SIMPLE";
        case RGB_MATRIX_SOLID_REACTIVE:             return "REACTIVE";
        case RGB_MATRIX_SOLID_REACTIVE_WIDE:        return "REACT WIDE";
        case RGB_MATRIX_SOLID_REACTIVE_MULTIWIDE:   return "REACT MWIDE";
        case RGB_MATRIX_SOLID_REACTIVE_CROSS:       return "REACT CROSS";
        case RGB_MATRIX_SOLID_REACTIVE_MULTICROSS:  return "REACT MCROSS";
        case RGB_MATRIX_SOLID_REACTIVE_NEXUS:       return "REACT NEXUS";
        case RGB_MATRIX_SOLID_REACTIVE_MULTINEXUS:  return "REACT MNEXUS";
        case RGB_MATRIX_SPLASH:                     return "SPLASH";
        case RGB_MATRIX_MULTISPLASH:                return "MULTISPLASH";
        case RGB_MATRIX_SOLID_SPLASH:               return "SOLID SPLASH";
        case RGB_MATRIX_SOLID_MULTISPLASH:          return "SOLID MSPLASH";
        default:                                    return "EFFECT";
    }
}

static void render_bar(uint8_t line, const char *label, uint8_t value) {
    oled_set_cursor(0, line);
    oled_write(label, false);
    oled_write_ln("", false);
    // Text covers 21 x 6 = 126 pixels; stay inside them so other views erase the bar.
    const uint8_t x0 = 24, width = 102, y0 = line * 8 + 1;
    uint8_t       filled = (uint16_t)(width - 2) * value / 255;
    for (uint8_t x = 0; x < width; x++) {
        for (uint8_t y = 0; y < 6; y++) {
            bool edge = x == 0 || x == width - 1 || y == 0 || y == 5;
            oled_write_pixel(x0 + x, y0 + y, edge || x <= filled);
        }
    }
}

static void render_rgb_readout(void) {
    char count[8];
    snprintf(count, sizeof(count), "%2u/%u", rgb_matrix_get_mode(), RGB_MATRIX_EFFECT_MAX - 1);
    oled_set_cursor(0, 0);
    oled_write(" ", true);
    oled_write(rgb_matrix_is_enabled() ? rgb_effect_name(rgb_matrix_get_mode()) : "LIGHTS OFF", true);
    oled_write(" ", true);
    oled_write_ln("", false);
    oled_set_cursor(21 - strlen(count), 0);
    oled_write(count, false);
    render_bar(1, "HUE", rgb_matrix_get_hue());
    render_bar(2, "SAT", rgb_matrix_get_sat());
    render_bar(3, "VAL", rgb_matrix_get_val() * 255 / RGB_MATRIX_MAXIMUM_BRIGHTNESS);
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (IS_RGB_MATRIX_KEYCODE(keycode)) {
        rgb_readout_timer = timer_read();
        rgb_readout_on    = true;
    }
    return true;
}
#    endif

bool oled_task_user(void) {
    if (!is_keyboard_master()) {
        return false;
    }
#    ifdef RGB_MATRIX_ENABLE
    if (rgb_readout_on && timer_elapsed(rgb_readout_timer) < RGB_READOUT_MS) {
        render_rgb_readout();
        return false;
    }
    rgb_readout_on = false;
#    endif
    uint8_t layer = get_highest_layer(layer_state);
    if (layer != L_BASE && layer < ARRAY_SIZE(cheat_sheets)) {
        render_cheat_sheet(&cheat_sheets[layer]);
    } else {
        render_status();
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
// left half would boot as the right half and nothing would be primary. Only do
// it once the side is known: at power-on this runs before QMK has read the side,
// and writing then would store "right" on the left half.
static bool side_known = false;

void eeconfig_init_user(void) {
    if (side_known) {
        eeconfig_update_handedness(is_keyboard_left());
    }
}

// Caps Word lives on the primary half; send it across so both halves light up.
#    include "transactions.h"

static bool caps_word_synced = false;

static void caps_word_sync_handler(uint8_t in_len, const void *in_data, uint8_t out_len, void *out_data) {
    caps_word_synced = *(const bool *)in_data;
}

void keyboard_post_init_user(void) {
    side_known = true;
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
