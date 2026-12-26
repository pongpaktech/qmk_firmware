// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later

    /*
     *      ┌───┐   ┌───┬───┬───┬───┬───┬───┬───┐        ┌───┬───┬───┬───┬───┬───┬───┬───┐
     * R6   │Enc│   │Esc│F1 │F2 │F3 │F4 │F5 │F6 │        │F7 │F8 │F9 │F10│F11│F12│Del│Ins│      R12
     *      ├───┼───┼───┼───┼───┼───┼───┼───┼───┤        ├───┼───┼───┼───┼───┼───┼───────┼───┐
     * R1   │ScL│Prt│ ` │ 1 │ 2 │ 3 │ 4 │ 5 │ 6 │        │ 7 │ 8 │ 9 │ 0 │ - │ = │ Bksp  │Hom│  R7
     *      ├───┼───┼───┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┘      ┌─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─────┼───┤
     * R2   │Num│Prv│ Tab │ Q │ W │ E │ R │ T │        │ Y │ U │ I │ O │ P │ [ │ ] │  \  │PgU│  R8
     *      ├───┼───┼─────┴┬──┴┬──┴┬──┴┬──┴┬──┴┐       └┬──┴┬──┴┬──┴┬──┴┬──┴┬──┴┬──┴─────┼───┤
     * R3   │Stp│Ply│ Caps │ A │ S │ D │ F │ G │        │ H │ J │ K │ L │ ; │ ' │  Enter │PgD│  R9
     *      ├───┼───┼──────┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┐      └─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴─┬─┴────┬───┼───┤
     * R4   │TM │Nxt│ Shift  │ Z │ X │ C │ V │ B │        │ N │ M │ , │ . │ / │Shift │ ↑ │End│  R10
     *      ├───┼───┼────┬───┴┬──┴─┬─┴──┬┴───┴───┤        ├───┴───┴──┬┴──┬┴──┬┴──┬───┤───┼───┤
     * R5   │F16│F17│Ctrl│Win │Alt │ Fn │        │        │          │Alt│Fn │Ctl│ ← │ ↓ │ → │  R11
     *      └───┴───┴────┴────┴────┴────┴────────┘        └──────────┴───┴───┴───┴───┴───┴───┘
     */


#include QMK_KEYBOARD_H

enum layer_names {
    _BASE,
    _L1,
    _L2,
    _L3,
    _L4,
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  [_BASE] = LAYOUT(
    KC_MUTE,          KC_ESC,  KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,  KC_F12,  KC_DEL,  KC_INS,
    KC_SCRL, KC_PSCR, KC_GRV,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_MINS, KC_EQL,  KC_BSPC, KC_HOME,
    KC_NUM,  KC_MPRV, KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_LBRC, KC_RBRC, KC_BSLS, KC_PGUP,
    KC_MSTP, KC_MPLY, KC_CAPS, KC_A,    KC_S,    KC_D,    KC_F,    KC_G,    KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT,          KC_ENT,  KC_PGDN,
    LCS(KC_ESC),KC_MNXT,KC_LSFT,        KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_RSFT, KC_UP,   KC_END,
    KC_F16,  KC_F17,  KC_LCTL, KC_LGUI, KC_LALT, MO(1),   KC_SPC,                             KC_SPC,  KC_RALT, MO(1),   KC_RCTL, KC_LEFT, KC_DOWN, KC_RGHT
  ),
  [_L1] = LAYOUT(
    _______,          KC_SLEP, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, KC_PAUS,
    _______, _______, _______,MEH(KC_1),MEH(KC_2),MEH(KC_3),MEH(KC_4),_______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
    TG(2)  , _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
    _______, _______, CW_TOGG, _______, _______, _______, _______, _______, _______, _______, _______, G(KC_L), _______, _______,          _______, _______,
    _______, _______, _______,          _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, TG(2)  , _______,
    _______, _______, _______, GU_TOGG, _______, _______, _______,                           _______,_______,_______,_______,C(G(KC_LEFT)),_______,C(G(KC_RGHT))
  ),
  [_L2] = LAYOUT(
    _______,          _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
    _______, _______, _______, _______, _______, _______, _______, _______, _______, KC_P7  , KC_P8  , KC_P9  , _______, KC_PMNS, KC_PPLS, _______, _______,
    _______, _______, _______, _______, _______, _______, _______, _______, _______, KC_P4  , KC_P5  , KC_P6  , _______, _______, _______, _______, _______,
    _______, _______, _______, _______, _______, _______, _______, _______, _______, KC_P1  , KC_P2  , KC_P3  , KC_PAST, _______,          KC_PENT, _______,
    _______, _______, _______,          _______, _______, _______, _______, _______, _______, KC_P0  , _______, KC_PDOT, KC_PSLS, _______, _______, _______,
    _______, _______, _______, _______, _______, _______, _______,                            _______, _______, _______, _______, _______, _______, _______
  ),
  /*
    [_LX] = LAYOUT(
    _______,          _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
    _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
    _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
    _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,          _______, _______,
    _______, _______, _______,          _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
    _______, _______, _______, _______, _______, _______, _______,                            _______, _______, _______, _______, _______, _______, _______
  ),
  */
};

bool encoder_update_user(uint8_t index, bool clockwise) {

    if (clockwise) {
        tap_code(KC_PGDN);
    } else {
        tap_code(KC_PGUP);
    }

    return false;
}

#define CAPS_LED_PIN GP22
#define NUM_LED_PIN GP26
#define SCROLL_LED_PIN GP27
#define LAYER_1_LED_PIN GP22
#define LAYER_2_LED_PIN GP26
#define LAYER_3_LED_PIN GP27
#define LAYER_4_LED_PIN GP28

void keyboard_post_init_user(void) {
    if (is_keyboard_left()) {
        gpio_set_pin_output(CAPS_LED_PIN);
        gpio_set_pin_output(NUM_LED_PIN);
        gpio_set_pin_output(SCROLL_LED_PIN);
        gpio_write_pin_low(CAPS_LED_PIN);
        gpio_write_pin_low(NUM_LED_PIN);
        gpio_write_pin_low(SCROLL_LED_PIN);
    } else if (!is_keyboard_left()) {
        gpio_set_pin_output(LAYER_1_LED_PIN);
        gpio_set_pin_output(LAYER_2_LED_PIN);
        gpio_set_pin_output(LAYER_3_LED_PIN);
        gpio_set_pin_output(LAYER_4_LED_PIN);
        gpio_write_pin_low(LAYER_1_LED_PIN);
        gpio_write_pin_low(LAYER_2_LED_PIN);
        gpio_write_pin_low(LAYER_3_LED_PIN);
        gpio_write_pin_low(LAYER_4_LED_PIN);
    }
}

bool led_update_user(led_t led_state) {
    if (is_keyboard_left()) {
        gpio_write_pin(CAPS_LED_PIN, led_state.caps_lock);
        gpio_write_pin(NUM_LED_PIN, led_state.num_lock);
        gpio_write_pin(SCROLL_LED_PIN, led_state.scroll_lock);
    }
    return false; // Prevents QMK's default led_update_kb from running
}

layer_state_t layer_state_set_user(layer_state_t state) {
    if (!is_keyboard_left()) {
        switch (get_highest_layer(state)){
            case _L1:
                gpio_write_pin_high(LAYER_1_LED_PIN);
            case _L2:
                gpio_write_pin_high(LAYER_2_LED_PIN);
            case _L3:
                gpio_write_pin_high(LAYER_3_LED_PIN);
            case _L4:
                gpio_write_pin_high(LAYER_4_LED_PIN);
            default:
                gpio_write_pin_low(LAYER_1_LED_PIN);
                gpio_write_pin_low(LAYER_2_LED_PIN);
                gpio_write_pin_low(LAYER_3_LED_PIN);
                gpio_write_pin_low(LAYER_4_LED_PIN);
        }
    }
    return state;
}
