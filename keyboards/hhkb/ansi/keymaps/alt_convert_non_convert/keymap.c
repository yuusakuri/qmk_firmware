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
     * Command with the Fn arrows, Backspace, and Delete moves and deletes by
     * word, Fn + K and , move to the start and end of the line, Command with
     * them to the start and end of the document, Right Control + L locks
     * the screen, and Fn + I, Print Screen on the HHKB layer, opens the
     * screenshot tools. Right Control with the Fn arrows tiles and restores
     * the front window, and Right Control + Command with Fn + ; or ' switches
     * to the desktop on the left or right (see the key overrides).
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

// Text navigation, window tiling, and desktops on the MAC layer.
// The key left of A is Command there and the key right of Left Option is Fn,
// so the Windows and Linux text keys are sent as their macOS equivalents.
// Shift is passed through, so Shift selects as it moves.
//   Cmd + Fn + ; or '   -> Option + Left or Right  (previous or next word)
//   Cmd + Fn + BS or `  -> Option + Backspace      (delete the previous word)
//   Cmd + BS            -> Option + Delete         (delete the next word; BS sends Delete)
//   Fn + K or ,         -> Cmd + Left or Right     (start or end of the line; Fn + K and , are Home and End)
//   Cmd + Fn + K or ,   -> Cmd + Up or Down        (start or end of the document)
//   Right Control + L   -> Control + Cmd + Q       (lock the screen)
//   Fn + I              -> Shift + Cmd + 5         (screenshot tools; Fn + I is Print Screen, which macOS lacks)
//   Right Control + Fn + ; or '   -> Globe + Control + Left or Right  (tile the window to the left or right half)
//   Right Control + Fn + [        -> Globe + Control + F              (fill the screen)
//   Right Control + Fn + /        -> Globe + Control + R              (return to the previous size)
//   Right Control + Cmd + Fn + ; or ' -> Control + Left or Right      (desktop on the left or right)
// Window tiling takes Right Control without Shift, Command, or Option, so
// Control + Shift + Left and the other combinations keep their meaning.
// The replacement goes out in two reports: the modifiers first, then the key.
// A tool between the keyboard and macOS, such as Karabiner-Elements, may
// handle the key of a combined report before its modifiers, so Command + Left
// would arrive instead of Option + Left.
static bool mac_send_modifiers_first(bool activated, void *context) {
    const uint16_t replacement = *(const uint16_t *)context;
    if (activated) {
        send_keyboard_report(); // The suppressed trigger modifiers go up alone.
        register_code16(replacement);
    } else {
        unregister_code16(replacement);
    }
    return false;
}

// macOS tiles windows with Fn + Control and the arrows, F, or R. The HHKB has
// no Fn modifier for macOS, so Globe, the AC Keyboard Layout Select usage that
// Apple keyboards send for their Fn key, is held while the key is pressed.
// Right Control stays held, so it is the Control of the shortcut. Globe goes
// out in the consumer report and the key in the keyboard report, so each
// report gets time to arrive before the next one.
static bool mac_send_with_globe(bool activated, void *context) {
    const uint16_t key = *(const uint16_t *)context;
    if (activated) {
        host_consumer_send(AC_NEXT_KEYBOARD_LAYOUT_SELECT);
        wait_ms(10);
        register_code16(key);
    } else {
        unregister_code16(key);
        wait_ms(10);
        host_consumer_send(0);
    }
    return false;
}

// clang-format off
#define MAC_GLOBE_OVERRIDE(name, trigger_key, key)                                                                   \
    static const uint16_t name##_keycode = key;                                                                      \
    const key_override_t  name           = {.trigger_mods = MOD_BIT(KC_RCTL), .layers = ~0,                          \
                                            .negative_mod_mask = MOD_MASK_SHIFT | MOD_MASK_GUI | MOD_MASK_ALT,      \
                                            .suppressed_mods = 0, .options = ko_options_default,                     \
                                            .custom_action = mac_send_with_globe, .context = (void *)&name##_keycode, \
                                            .trigger = trigger_key, .replacement = key, .enabled = NULL}

// The suppressed modifiers are the trigger modifiers that the replacement does
// not keep; a kept modifier, such as Command for Command + Up, stays pressed.
#define MAC_OVERRIDE(name, mods, suppressed, trigger_key, replacement_key, negative)                               \
    static const uint16_t name##_keycode = replacement_key;                                                          \
    const key_override_t  name           = {.trigger_mods = mods, .layers = ~0, .negative_mod_mask = negative,       \
                                            .suppressed_mods = suppressed, .options = ko_options_default,         \
                                            .custom_action = mac_send_modifiers_first, .context = (void *)&name##_keycode, \
                                            .trigger = trigger_key, .replacement = replacement_key, .enabled = NULL}

MAC_GLOBE_OVERRIDE(mac_tile_left, KC_LEFT, C(KC_LEFT));
MAC_GLOBE_OVERRIDE(mac_tile_right, KC_RGHT, C(KC_RGHT));
MAC_GLOBE_OVERRIDE(mac_fill, KC_UP, C(KC_F));
MAC_GLOBE_OVERRIDE(mac_restore, KC_DOWN, C(KC_R));
// Command is released and Right Control stays, so macOS gets Control + Left or Right.
MAC_OVERRIDE(mac_desktop_left, MOD_BIT(KC_RCTL) | MOD_MASK_GUI, MOD_MASK_GUI, KC_LEFT, C(KC_LEFT),
             MOD_MASK_SHIFT | MOD_MASK_ALT);
MAC_OVERRIDE(mac_desktop_right, MOD_BIT(KC_RCTL) | MOD_MASK_GUI, MOD_MASK_GUI, KC_RGHT, C(KC_RGHT),
             MOD_MASK_SHIFT | MOD_MASK_ALT);
// With Control, Command + Left and Right switch desktops instead of moving by word.
MAC_OVERRIDE(mac_word_left, MOD_MASK_GUI, MOD_MASK_GUI, KC_LEFT, A(KC_LEFT), MOD_MASK_CTRL);
MAC_OVERRIDE(mac_word_right, MOD_MASK_GUI, MOD_MASK_GUI, KC_RGHT, A(KC_RGHT), MOD_MASK_CTRL);
MAC_OVERRIDE(mac_delete_word_left, MOD_MASK_GUI, MOD_MASK_GUI, KC_BSPC, A(KC_BSPC), 0);
MAC_OVERRIDE(mac_delete_word_right, MOD_MASK_GUI, MOD_MASK_GUI, KC_DEL, A(KC_DEL), 0);
MAC_OVERRIDE(mac_document_start, MOD_MASK_GUI, 0, KC_HOME, G(KC_UP), 0);
MAC_OVERRIDE(mac_document_end, MOD_MASK_GUI, 0, KC_END, G(KC_DOWN), 0);
// Without Command, Home and End move within the line instead of scrolling the document.
MAC_OVERRIDE(mac_line_start, 0, 0, KC_HOME, G(KC_LEFT), MOD_MASK_GUI);
MAC_OVERRIDE(mac_line_end, 0, 0, KC_END, G(KC_RGHT), MOD_MASK_GUI);
// Only Right Control, the key left of Right Option, locks the screen.
MAC_OVERRIDE(mac_lock_screen, MOD_BIT(KC_RCTL), MOD_BIT(KC_RCTL), KC_L, C(G(KC_Q)), 0);
MAC_OVERRIDE(mac_screenshot, 0, 0, KC_PSCR, S(G(KC_5)), 0);

const key_override_t *key_overrides[] = {
    &mac_tile_left,        &mac_tile_right,        &mac_fill,           &mac_restore,
    &mac_desktop_left,     &mac_desktop_right,     &mac_word_left,      &mac_word_right,
    &mac_delete_word_left, &mac_delete_word_right, &mac_document_start, &mac_document_end,
    &mac_line_start,       &mac_line_end,          &mac_lock_screen,    &mac_screenshot,
};
// clang-format on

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
