/*  -*-  eval: (turn-on-orgtbl); -*-
 * HHKB Layout with Alt taps for IME switching
 *
 * On WIN, tapping Alt sends Muhenkan (left) and Henkan (right).
 * On MAC, tapping Alt sends LANG2 (Eisu) and LANG1 (Kana), because macOS
 * does not use Muhenkan and Henkan for IME switching.
 *
 * WIN and MAC are default layers. Fn + W selects WIN (Windows and Linux)
 * and Fn + E selects MAC (macOS). The choice is saved in EEPROM, so it
 * survives unplugging the keyboard.
 */
#include QMK_KEYBOARD_H

#define WIN 0
#define MAC 1
#define HHKB 2

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    /* WIN Level: Default Layer for Windows and Linux
     |-------+---+---+---+---+---+---+---+---+---+---+-------+-----+-------+---|
     | Esc   | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 | 0 | -     | =   | \     | ` |
     |-------+---+---+---+---+---+---+---+---+---+---+-------+-----+-------+---|
     | Tab   | Q | W | E | R | T | Y | U | I | O | P | [     | ]   | Backs |   |
     |-------+---+---+---+---+---+---+---+---+---+---+-------+-----+-------+---|
     | Cont  | A | S | D | F | G | H | J | K | L | ; | '     | Ent |       |   |
     |-------+---+---+---+---+---+---+---+---+---+---+-------+-----+-------+---|
     | Shift | Z | X | C | V | B | N | M | , | . | / | Shift | Fn0 |       |   |
     |-------+---+---+---+---+---+---+---+---+---+---+-------+-----+-------+---|

            |------+------+-----------------------+------+------|
            | LAlt | Fn0  | ******* Space ******* | RGUI | RAlt |
            |------+------+-----------------------+------+------|
    */

    [WIN] = LAYOUT( //  default layer
        KC_ESC, KC_1, KC_2, KC_3, KC_4, KC_5, KC_6, KC_7, KC_8, KC_9, KC_0, KC_MINS, KC_EQL, KC_BSLS, KC_GRV,
        KC_TAB, KC_Q, KC_W, KC_E, KC_R, KC_T, KC_Y, KC_U, KC_I, KC_O, KC_P, KC_LBRC, KC_RBRC, KC_DEL,
        KC_LCTL, KC_A, KC_S, KC_D, KC_F, KC_G, KC_H, KC_J, KC_K, KC_L, KC_SCLN, KC_QUOT, KC_ENT,
        KC_LSFT, KC_Z, KC_X, KC_C, KC_V, KC_B, KC_N, KC_M, KC_COMM, KC_DOT, KC_SLSH, KC_RSFT, MO(HHKB),
        LALT_T(KC_INT5), MO(HHKB), /*        */ KC_SPC, KC_RGUI, RALT_T(KC_INT4)),

    /* MAC Level: Default Layer for macOS
     * The key left of A is Command, so Command shortcuts use the same
     * fingers as Control shortcuts on WIN. The key left of Space is Fn0 as on
     * WIN, and the key left of Right Option is Control.
     * LANG2 and LANG1 are the Eisu and Kana keys of macOS.
     * Command with the Fn arrows, Backspace, Delete, K, and , moves and
     * deletes by word and line as Control does on WIN, and Right Control + L
     * locks the screen (see the key overrides).
     |-------+---+---+---+---+---+---+---+---+---+---+-------+-----+-------+---|
     | Esc   | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 | 0 | -     | =   | \     | ` |
     |-------+---+---+---+---+---+---+---+---+---+---+-------+-----+-------+---|
     | Tab   | Q | W | E | R | T | Y | U | I | O | P | [     | ]   | Backs |   |
     |-------+---+---+---+---+---+---+---+---+---+---+-------+-----+-------+---|
     | Cmd   | A | S | D | F | G | H | J | K | L | ; | '     | Ent |       |   |
     |-------+---+---+---+---+---+---+---+---+---+---+-------+-----+-------+---|
     | Shift | Z | X | C | V | B | N | M | , | . | / | Shift | Fn0 |       |   |
     |-------+---+---+---+---+---+---+---+---+---+---+-------+-----+-------+---|

            |------+------+-----------------------+------+------|
            | LOpt | Fn0  | ******* Space ******* | RCtl | ROpt |
            |------+------+-----------------------+------+------|
    */

    [MAC] = LAYOUT( //  default layer
        KC_ESC, KC_1, KC_2, KC_3, KC_4, KC_5, KC_6, KC_7, KC_8, KC_9, KC_0, KC_MINS, KC_EQL, KC_BSLS, KC_GRV,
        KC_TAB, KC_Q, KC_W, KC_E, KC_R, KC_T, KC_Y, KC_U, KC_I, KC_O, KC_P, KC_LBRC, KC_RBRC, KC_DEL,
        KC_LGUI, KC_A, KC_S, KC_D, KC_F, KC_G, KC_H, KC_J, KC_K, KC_L, KC_SCLN, KC_QUOT, KC_ENT,
        KC_LSFT, KC_Z, KC_X, KC_C, KC_V, KC_B, KC_N, KC_M, KC_COMM, KC_DOT, KC_SLSH, KC_RSFT, MO(HHKB),
        LALT_T(KC_LNG2), MO(HHKB), /*        */ KC_SPC, KC_RCTL, RALT_T(KC_LNG1)),

    /* Layer HHKB: HHKB mode (HHKB Fn)
      |------+-----+-----+-----+----+----+----+----+-----+-----+-----+-----+-------+-------+-----|
      | Pwr  | F1  | F2  | F3  | F4 | F5 | F6 | F7 | F8  | F9  | F10 | F11 | F12   | Ins   | Del |
      |------+-----+-----+-----+----+----+----+----+-----+-----+-----+-----+-------+-------+-----|
      | Caps |     | WIN | MAC |    |    |    |    | Psc | Slk | Pus | Up  |       | Backs |     |
      |------+-----+-----+-----+----+----+----+----+-----+-----+-----+-----+-------+-------+-----|
      |      | VoD | VoU | Mut |    |    | *  | /  | Hom | PgU | Lef | Rig | Enter |       |     |
      |------+-----+-----+-----+----+----+----+----+-----+-----+-----+-----+-------+-------+-----|
      |      |     |     |     |    |    | +  | -  | End | PgD | Dow |     |       |       |     |
      |------+-----+-----+-----+----+----+----+----+-----+-----+-----+-----+-------+-------+-----|

                 |------+------+----------------------+------+------+
                 | **** | **** | ******************** | **** | **** |
                 |------+------+----------------------+------+------+

     */

    [HHKB] = LAYOUT(
        KC_PWR, KC_F1, KC_F2, KC_F3, KC_F4, KC_F5, KC_F6, KC_F7, KC_F8, KC_F9, KC_F10, KC_F11, KC_F12, KC_INS, KC_BSPC,
        KC_CAPS, KC_TRNS, PDF(WIN), PDF(MAC), KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_PSCR, KC_SCRL, KC_PAUS, KC_UP, KC_TRNS, KC_BSPC,
        KC_TRNS, KC_VOLD, KC_VOLU, KC_MUTE, KC_TRNS, KC_TRNS, KC_PAST, KC_PSLS, KC_HOME, KC_PGUP, KC_LEFT, KC_RGHT, KC_PENT,
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_PPLS, KC_PMNS, KC_END, KC_PGDN, KC_DOWN, KC_TRNS, KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS)};
// clang-format on

// Text navigation on the MAC layer.
// The key left of A is Command there, so the Windows and Linux text keys of
// Control are sent as the macOS ones, and the same fingers do the same thing
// on both layers. Shift is passed through, so Shift selects as it moves.
//   Cmd + Fn + ; or '   -> Option + Left or Right  (previous or next word)
//   Cmd + Fn + BS or `  -> Option + Backspace      (delete the previous word)
//   Cmd + BS            -> Option + Delete         (delete the next word; BS sends Delete)
//   Cmd + K or ,        -> Cmd + Left or Right     (start or end of the line)
//   Right Control + L   -> Control + Cmd + Q       (lock the screen)
const key_override_t mac_word_left       = ko_make_basic(MOD_MASK_GUI, KC_LEFT, A(KC_LEFT));
const key_override_t mac_word_right      = ko_make_basic(MOD_MASK_GUI, KC_RGHT, A(KC_RGHT));
const key_override_t mac_delete_word_left  = ko_make_basic(MOD_MASK_GUI, KC_BSPC, A(KC_BSPC));
const key_override_t mac_delete_word_right = ko_make_basic(MOD_MASK_GUI, KC_DEL, A(KC_DEL));
const key_override_t mac_line_start      = ko_make_basic(MOD_MASK_GUI, KC_K, G(KC_LEFT));
const key_override_t mac_line_end        = ko_make_basic(MOD_MASK_GUI, KC_COMM, G(KC_RGHT));
// Only Right Control, the key left of Right Option, locks the screen.
const key_override_t mac_lock_screen     = ko_make_basic(MOD_BIT(KC_RCTL), KC_L, C(G(KC_Q)));

const key_override_t *key_overrides[] = {
    &mac_word_left, &mac_word_right, &mac_delete_word_left, &mac_delete_word_right, &mac_line_start, &mac_line_end, &mac_lock_screen,
};

// The overrides are for macOS only, so they follow the saved default layer.
layer_state_t default_layer_state_set_user(layer_state_t state) {
    if (layer_state_cmp(state, MAC)) {
        key_override_on();
    } else {
        key_override_off();
    }
    return state;
}

void keyboard_post_init_user(void) {
    default_layer_state_set_user(default_layer_state);
}

// Permissive Hold.
// Allows the modifier to activate if another key is pressed and released
// within the tapping term.
bool get_permissive_hold(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case LALT_T(KC_INT5):
        case RALT_T(KC_INT4):
        case LALT_T(KC_LNG2):
        case RALT_T(KC_LNG1):
            return true;
        default:
            return false;
    }
}

// Hold On Other Key Press.
// Treats the key as a Hold immediately if another key is pressed
// while this key is held down, ignoring the Tapping Term timer.
bool get_hold_on_other_key_press(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case LALT_T(KC_INT5):
        case RALT_T(KC_INT4):
        case LALT_T(KC_LNG2):
        case RALT_T(KC_LNG1):
            return true;
        default:
            return false;
    }
}

uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case LALT_T(KC_INT5):
        case RALT_T(KC_INT4):
        case LALT_T(KC_LNG2):
        case RALT_T(KC_LNG1):
            return 190;
        default:
            return TAPPING_TERM;
    }
}
