

#include QMK_KEYBOARD_H


// Started with markstros https://mark.stosberg.com/markstos-corne-3x5-1-keyboard-layout/
// edited by itsJHill

enum custom_keycodes {
    DEFAULT = SAFE_RANGE,
    LOWER,
    RAISE,
    FUNC,
    F2_ENT,
};

enum combos {
  DF_DASH,
  DS_EQUALS,
  XC_ENTER,
  CV_COPY,
  XCV_PASTE,
  JK_ESC,
};

#define COMBO_COUNT 6

const uint16_t PROGMEM df_combo[] = {KC_D, KC_F, COMBO_END};
const uint16_t PROGMEM ds_combo[] = {KC_D, KC_S, COMBO_END};
const uint16_t PROGMEM xc_combo[] = {KC_X, KC_C, COMBO_END};
const uint16_t PROGMEM cv_combo[] = {KC_C, KC_V, COMBO_END};
const uint16_t PROGMEM xcv_combo[] = {KC_X, KC_C, KC_V, COMBO_END};
const uint16_t PROGMEM jk_combo[] = {KC_J, KC_K, COMBO_END};



combo_t key_combos[] = {
  [DF_DASH]   = COMBO(df_combo, KC_MINS),
  [DS_EQUALS] = COMBO(ds_combo, KC_EQUAL),
  [XC_ENTER]  = COMBO(xc_combo, KC_ENTER),
  [CV_COPY]   = COMBO(cv_combo, C(KC_C)),
  [XCV_PASTE] = COMBO(xcv_combo, C(KC_V)),
  [JK_ESC]    = COMBO(jk_combo, KC_ESC),
};

// MACRO for F2 and then Enter for Refresh Excel Cell

bool process_record_user(uint16_t keycode, keyrecord_t *record){
    switch (keycode) {
        case F2_ENT:
        if (record -> event.pressed) {
            tap_code(KC_F2);
            tap_code(KC_ENT);
        }
        return false;
    }
    return true;
}

// Each layer gets a name for readability, which is then used in the keymap matrix below.
// The underscores don't mean anything - you can have a layer called STUFF or any other name.
// Layer names don't all need to be of the same length, obviously, and you can also skip them
// entirely and just use numbers.
#define _QWERTY 0
#define _LOWER  1
#define _RAISE  2
#define _FUNC   3

// For _QWERTY layer
#define RSE_DEL  LT(_RAISE, KC_DEL)
#define FUN_GUI  LT(_FUNC, KC_LGUI)
#define LOW_BSP  LT(_LOWER, KC_BSPC)




const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

[_QWERTY] = LAYOUT_split_3x6_3( \
  //,-----------------------------------------------------.                    ,-----------------------------------------------------.
       KC_TAB,    KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,                     KC_Y    ,KC_U    ,KC_I    ,KC_O    ,KC_P    ,KC_ESC  ,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      KC_LCTL,    KC_A,    KC_S,    KC_D,    KC_F,    KC_G,                     KC_H    ,KC_J    ,KC_K    ,KC_L    ,KC_SCLN ,KC_QUOT ,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
       KC_LSFT,   KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,                     KC_N    ,KC_M    ,KC_COMM ,KC_DOT  ,KC_SLSH ,KC_ENT  ,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                                          KC_LALT, RSE_DEL, LOW_BSP,    KC_SPC ,KC_LCTL ,FUN_GUI
                                      //`--------------------------'  `--------------------------'
  ),

[_RAISE] = LAYOUT_split_3x6_3( \
  //,-----------------------------------------------------.                    ,-----------------------------------------------------.
      _______, KC_EXLM, KC_AT,  KC_HASH, KC_DLR,  KC_PERC,                      KC_CIRC, KC_AMPR, KC_ASTR, KC_LPRN, KC_RPRN, KC_MINUS,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      _______, KC_1,    KC_2,   KC_3,    KC_4,    KC_5,                         KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_COLON,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      _______, XXXXXXX , KC_TILD,KC_GRV, KC_LBRC, KC_LCBR,                       KC_RCBR, KC_RBRC, KC_COMM,KC_DOT,  KC_SLSH, KC_ENT  ,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                                          _______,  _______, _______,    _______, _______, _______
                                      //`--------------------------'  `--------------------------'
  ),

[_LOWER] = LAYOUT_split_3x6_3( \
  //,-----------------------------------------------------.                    ,-----------------------------------------------------.
      SGUI(KC_S), KC_DEL , KC_TAB , KC_UNDS, KC_PLUS, KC_PGUP,                      KC_BSLS, KC_PIPE, XXXXXXX, XXXXXXX, XXXXXXX,_______ ,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      _______, KC_HOME, KC_END , KC_MINS, KC_EQL , KC_PGDN,                      KC_LEFT, KC_DOWN, KC_UP  , KC_RGHT, KC_APP ,_______ ,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      _______, KC_LT  , KC_GT  , C(KC_C), C(KC_V), KC_SCLN,                      KC_MPLY, KC_MPRV, KC_MNXT, KC_VOLD, KC_VOLU,_______ ,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                                          _______, _______, _______,    _______, _______, _______
                                      //`--------------------------'  `--------------------------'
  ),

[_FUNC] = LAYOUT_split_3x6_3( \
  //,-----------------------------------------------------.                    ,-----------------------------------------------------.
      _______, KC_F1  , KC_F2  , KC_F3   , KC_F4 ,  KC_F5 ,                     KC_F6   , KC_F7  , KC_F8  , KC_F9  , KC_F10 ,_______ ,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      _______, F2_ENT , XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                     XXXXXXX , XXXXXXX, XXXXXXX, KC_F11 , KC_F12 ,_______ ,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      _______, KC_CAPS, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                     XXXXXXX , XXXXXXX, XXXXXXX, XXXXXXX, QK_BOOT,XXXXXXX ,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                                          XXXXXXX, XXXXXXX, XXXXXXX,    XXXXXXX, XXXXXXX, FUNC
                                      //`--------------------------'  `--------------------------'
                                      //`--------------------------'  `--------------------------'
  ),
};

uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
      case LT(_RAISE, KC_DEL):
            return TAPPING_TERM_THUMB;
      case LT(_LOWER, KC_BSPC):
            return TAPPING_TERM_THUMB;
      default:
            return TAPPING_TERM;
    }
}

uint16_t get_quick_tap_term(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
      case LT(_RAISE, KC_DEL):
            return QUICK_TAP_TERM;
      case LT(_LOWER, KC_BSPC):
            return QUICK_TAP_TERM;  // Allow rapid repeated taps
      default:
            return 0;  // Disable quick tap for other keys
    }
}

#ifdef OLED_ENABLE
oled_rotation_t oled_init_user(oled_rotation_t rotation) {
    if (is_keyboard_master()) {
        return OLED_ROTATION_270;  // Left side: 90 degrees clockwise for horizontal text
    } else {
        return OLED_ROTATION_180;  // Right side: 0 degrees adjustment for logo
    }
}

static void render_logo(void);

bool oled_task_user(void) {
    if (is_keyboard_master()) {
        // Left/master side - show layer
        oled_write_P(PSTR("\n"),false);

        switch (get_highest_layer(layer_state)) {
            case _QWERTY:
                oled_write_P(PSTR("DFLT\n"), false);
                break;
            case _RAISE:
                oled_write_P(PSTR("UPPR\n"), false);
                break;
            case _LOWER:
                oled_write_P(PSTR("LWR\n"), false);
                break;
            case _FUNC:
                oled_write_P(PSTR("FUNC\n"), false);
                break;
            default:
                oled_write_ln_P(PSTR("UNDEF"), false);
        }
    } else {
        // Right side - show logo
        render_logo();
    }

    return false;  // Return false to prevent oled_task_kb from running
}
#endif

static void render_logo(void) {
        static const char PROGMEM qmk_logo[] = {
            0,  0,  0,224,254,255,255,255,255,255,255,255,255,127,  7,192,252,255,255,255,255,255,255,255,127,  7,192,254,255,255,255,255,255,255,255,255,255,143,224,248,248,248,248,248,248,248,248,248,248,248,248,248,248,248,248,248,248,248,248,248, 24,240,248,248,248,248,248,248,248,248,248,248,248,248,248,248,248,248,248,248,248,128,248,248,248,248,248,248,248,248,248,  8,192,224,240,248,248,248,248,248,248,120, 24,  8,  0,224,248,248,248,248,248,248,248,248, 56,  0,  0,  0,192,248,248,248,248,248,248,248,248,120,
            0,224,254,255,255,255,255,255,255,255,255,127,  7,224,254,255,255,255,255,255,255,255,127,  7,224,254,255,255,255,255,255,255,255,255,127,199,252,255,255,255,255,255,255,255,255,255,240,240,240,240,255,255,255,255,255,255,255,255, 31,241,255,255,255,255,255,255,255,255, 31,  1,  0,  0,  0,  3,  3,  3,  3,  3,  3,131,248,255,255,255,255,255,255,255,255,127,254,255,255,255,255,255,255,255,199,  3,  0,  0,  0,  0,254,255,255,255,255,255,255,255,255,251,248,248,248,252,255,255,255,255,255,255,255,127,  7,
            0,254,255,255,255,255,255,255,255,255,255,255,248,254,255,255,255,255,255,255,255,255,251,248,254,255,255,255,255,255,255,255,255,127,199,252,255,255,255,255,255,255,255,127,  7,  3,  3,131,251,255,255,255,255,255,255,255,255, 31,113,255,255,255,255,255,255,255,255,255,249,248,248,248,248,248,248,248,248,120,192,252,255,255,255,255,255,255,255,127,  7,  0,  0, 31,255,255,255,255,255,255,255,255,240,  0,240,254,254,254,254,254,254,254,252,248,248,248,248,248,252,255,255,255,255,255,255,127, 63,  7,  0,  0,
            0,
        };
    oled_write_raw_P(qmk_logo, sizeof(qmk_logo));
}
