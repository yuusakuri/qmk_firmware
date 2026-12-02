HHKB Alternate Controller
===

An alternative controler for the HHKB designed by hasu.

Keyboard Maintainer: QMK Community  
Hardware Supported: HHKB Alternate Controller  
Hardware Availability: https://geekhack.org/index.php?topic=12047.0  

See [build environment setup](https://docs.qmk.fm/#/getting_started_build_tools) then the [make instructions](https://docs.qmk.fm/#/getting_started_make_guide) for more information.

## Keymap: alt_convert_non_convert

Use this keymap. It is the keymap for this keyboard; the other keymaps in this directory are not maintained for it.

This keymap provides the Windows IME NonConvert and Convert keys on the Alt keys for **Japanese IME users using the US ANSI layout**.
It has a layer for Windows and Linux (`WIN`) and one for macOS (`MAC`). `Fn + W` selects `WIN` and `Fn + E` selects `MAC`; the choice is saved in the keyboard.

### Features
* **Dual-Role Alt Keys (Mod-Tap):**
    * **Left Alt:** Tap for **NonConvert** (`KC_INT5`, Windows VK `0x1D`) / Hold for `LAlt`.
    * **Right Alt:** Tap for **Convert** (`KC_INT4`, Windows VK `0x1C`) / Hold for `RAlt`.

### macOS layer

* **Alt taps:** Left Alt sends LANG2 (Eisu) and Right Alt sends LANG1 (Kana), the macOS IME keys.
* **Modifiers:** The key left of A is Command, and the key left of Right Option is Control.
* **Text navigation:** Command with the Fn arrows, Backspace, and Delete moves and deletes by word. `Fn + K` and `Fn + ,` move to the start and end of the line, and with Command to the start and end of the document.
* **Lock screen:** Right Control + `L` sends Control + Command + Q.
* **Screenshot:** `Fn + I`, Print Screen on the Windows and Linux layer, sends Shift + Command + 5, because macOS has no Print Screen key.

### IME switching on Windows

The keymap sends NonConvert and Convert directly, so PowerToys remapping is not required. Configure Microsoft IME to use NonConvert for IME off and Convert for IME on. Tapping the Alt keys then switches the IME input mode, while holding them continues to work as `LAlt` or `RAlt`.

## Install QMK MSYS for Mac

```zsh
brew install python@3.12
brew install pipx
pipx ensurepath
pipx install qmk --python python3.12
```

## Download qmk_firmware for Mac

```
git clone https://github.com/yuusakuri/qmk_firmware.git
pushd qmk_firmware
qmk config user.qmk_home="$PWD"
echo "Select 3"
qmk setup
popd
```

### Build alt_convert_non_convert keymap

```bash
qmk compile -kb hhkb/ansi -km alt_convert_non_convert
```

### Flash alt_convert_non_convert keymap

```bash
qmk flash -kb hhkb/ansi -km alt_convert_non_convert
```
