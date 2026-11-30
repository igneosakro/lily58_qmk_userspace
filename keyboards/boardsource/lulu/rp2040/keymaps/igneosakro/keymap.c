#include QMK_KEYBOARD_H
#include "config.h"

enum layers {
    _BASE = 0,
    _RETRO,
    _NAV,
    _NUM,
    _SYM,
    _MOUSE
};

enum combo_events {
    MOUSE_COMBO,
    MOUSE_ALT_COMBO,
    BASE_COMBO,
    BASE_ALT_COMBO,
    RETRO_TO_BASE_COMBO,
    RETRO_COMBO
};

const uint16_t PROGMEM mouse_combo[] = {TT(_NUM), KC_SPC, COMBO_END};
const uint16_t PROGMEM mouse_alt_combo[] = {KC_LALT, TT(_NUM), COMBO_END};
const uint16_t PROGMEM base_combo[] = {KC_LALT, TT(_NUM), KC_SPC, COMBO_END};
const uint16_t PROGMEM base_alt_combo[] = {KC_ENT, TT(_NAV), KC_DEL, COMBO_END};
const uint16_t PROGMEM retro_to_base_combo[] = {KC_LSFT, MT(MOD_RSFT, KC_QUOT), COMBO_END};
const uint16_t PROGMEM retro_combo[] = {KC_LSFT, MT(MOD_RSFT, KC_QUOT), COMBO_END};

combo_t key_combos[] = {
    [MOUSE_COMBO] = COMBO(mouse_combo, MO(_MOUSE)),
    [MOUSE_ALT_COMBO] = COMBO(mouse_alt_combo, TO(_MOUSE)),
    [BASE_COMBO] = COMBO(base_combo, TO(_BASE)),
    [BASE_ALT_COMBO] = COMBO(base_alt_combo, TO(_BASE)),
    [RETRO_TO_BASE_COMBO] = COMBO(retro_to_base_combo, TO(_BASE)),
    [RETRO_COMBO] = COMBO(retro_combo, TO(_RETRO))
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

[_BASE] = LAYOUT(
KC_ESC, KC_1, KC_2, KC_3, KC_4, KC_5, KC_6, KC_7, KC_8, KC_9, KC_0, KC_GRV,

KC_TAB, KC_Q, KC_W, KC_E, KC_R, KC_T, KC_Y, KC_U, KC_I, KC_O, KC_P, KC_BSPC,
KC_LSFT, KC_A, KC_S, KC_D, KC_F, KC_G, KC_H, KC_J, KC_K, KC_L, KC_SCLN, MT(MOD_RSFT, KC_QUOT),
KC_LCTL, KC_Z, KC_X, KC_C, KC_V, KC_B, KC_MUTE, KC_MPLY, KC_N, KC_M, KC_COMM, KC_DOT, KC_SLSH, MT(MOD_RCTL, KC_NUHS),
KC_LGUI, KC_LALT, TT(_NUM), KC_SPC, KC_ENT, TT(_NAV), KC_DEL, KC_RALT
),

[_RETRO] = LAYOUT(
KC_ESC, KC_1, KC_2, KC_3, KC_4, KC_5, KC_6, KC_7, KC_8, KC_9, KC_0, KC_GRV,

KC_TAB, KC_Q, KC_W, KC_E, KC_R, KC_T, KC_Y, KC_U, KC_I, KC_O, KC_P, KC_BSPC,
KC_LSFT, KC_A, KC_S, KC_D, KC_F, KC_G, KC_H, KC_J, KC_K, KC_L, KC_SCLN, MT(MOD_RSFT, KC_QUOT),
KC_LCTL, KC_Z, KC_X, KC_C, KC_V, KC_B, KC_TRNS, KC_TRNS, KC_N, KC_M, KC_COMM, KC_DOT, KC_SLSH, MT(MOD_RCTL, KC_NUHS),
KC_LGUI, KC_LALT, TT(_NUM), KC_SPC, KC_ENT, TT(_NAV), KC_DEL, KC_RALT
),

[_NAV] = LAYOUT(
KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,

KC_ESC, KC_F9, KC_F10, KC_F11, KC_F12, KC_TRNS, KC_INS, KC_HOME, KC_UP, KC_END, KC_PGUP, KC_TRNS,
KC_TRNS, KC_F5, KC_F6, KC_F7, KC_F8, KC_TRNS, KC_PAUS, KC_LEFT, KC_DOWN, KC_RGHT, KC_PGDN, MT(MOD_RSFT, KC_SCRL),
KC_TRNS, KC_F1, KC_F2, KC_F3, KC_F4, KC_TRNS, RM_TOGG, RM_TOGG, KC_PSCR, KC_MPLY, KC_MUTE, KC_VOLD, KC_VOLU, MT(MOD_RCTL, KC_APP),
KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS
),

[_NUM] = LAYOUT(
KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,

KC_ESC, KC_6, KC_7, KC_8, KC_9, KC_0, KC_PSLS, KC_P7, KC_P8, KC_P9, KC_PMNS, KC_TRNS,
MT(MOD_LSFT, KC_CAPS), KC_1, KC_2, KC_3, KC_4, KC_5, KC_PAST, KC_P4, KC_P5, KC_P6, KC_PPLS, MT(MOD_RSFT, KC_NUM),
MT(MOD_LCTL, KC_GRV), KC_NUBS, KC_MINS, KC_EQL, KC_LBRC, KC_RBRC, KC_TRNS, KC_TRNS, KC_P0, KC_P1, KC_P2, KC_P3, KC_PDOT, MT(MOD_RCTL, KC_CALC),
KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_PENT, LT(_NAV, KC_P0), KC_TRNS, KC_TRNS
),

[_SYM] = LAYOUT(
KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,

RALT(KC_GRV), KC_MINS, RSFT(KC_2), LSFT(KC_EQL), LSFT(KC_MINS), RALT(KC_2), RSFT(KC_4), KC_GRV, RSFT(KC_GRV), KC_LBRC, KC_QUOT, KC_BSPC,
RALT(KC_1), RALT(KC_LBRC), RALT(KC_RBRC), LSFT(KC_8), LSFT(KC_9), LSFT(KC_6), RSFT(KC_5), LSFT(KC_0), LSFT(KC_LBRC), RALT(KC_4), RALT(KC_6), LSFT(KC_NUHS),
LSFT(KC_7), RALT(KC_QUOT), RALT(KC_NUHS), KC_EQL, RSFT(KC_1), RALT(KC_3), KC_TRNS, KC_TRNS, RALT(KC_E), RSFT(KC_3), KC_NUBS, RSFT(KC_NUBS), LSFT(KC_QUOT), KC_NUHS,
KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS
),

[_MOUSE] = LAYOUT(
KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,

KC_TRNS, MS_WHLU, MS_WHLR, MS_UP, MS_WHLL, MS_WHLU, MS_WHLU, MS_WHLL, MS_UP, MS_WHLR, MS_WHLU, KC_TRNS,
KC_TRNS, MS_WHLD, MS_LEFT, MS_DOWN, MS_RGHT, MS_WHLD, MS_WHLD, MS_LEFT, MS_DOWN, MS_RGHT, MS_WHLD, KC_TRNS,
KC_TRNS, KC_F1, KC_F2, KC_F3, KC_F4, KC_F5, KC_F6, KC_F7, KC_F8, KC_F9, KC_F10, KC_F11, KC_F12, KC_TRNS,
KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, MS_BTN1, MS_BTN3, MS_BTN2, KC_TRNS
)

};

layer_state_t layer_state_set_user(layer_state_t state) {
    return update_tri_layer_state(state, _NUM, _NAV, _SYM);
}

bool combo_should_trigger(uint16_t combo_index, combo_t *combo, uint16_t keycode, keyrecord_t *record) {
    switch (combo_index) {
        case MOUSE_COMBO:
        case MOUSE_ALT_COMBO:
            return layer_state_is(_BASE) || layer_state_is(_RETRO);
        case BASE_COMBO:
        case BASE_ALT_COMBO:
            return layer_state_is(_MOUSE) || layer_state_is(_RETRO);
        case RETRO_TO_BASE_COMBO:
            return layer_state_is(_RETRO);
        case RETRO_COMBO:
            return layer_state_is(_BASE);
    }
    return true;
}
