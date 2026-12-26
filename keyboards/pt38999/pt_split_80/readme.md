# PT Split 80

A split 80% staggered keyboard designed by [Pongpak Techagumthorn](https://github.com/PongpakTech)

* Keyboard Maintainer: [Pongpak Techagumthorn](https://github.com/PongpakTech)
* Hardware Supported: [YD-RD2040](https://github.com/initdc/YD-RP2040/tree/master)
* Hardware Availability: *github link goes here*

Make example for this keyboard (after setting up your build environment):

    make pt38999/pt_split_80/rev1:default

Flashing example for this keyboard:

    make pt38999/pt_split_80/rev1:default:flash

See the [build environment setup](https://docs.qmk.fm/#/getting_started_build_tools) and the [make instructions](https://docs.qmk.fm/#/getting_started_make_guide) for more information. Brand new to QMK? Start with our [Complete Newbs Guide](https://docs.qmk.fm/#/newbs).

## Bootloader

Enter the bootloader in 3 ways:

* **Bootmagic reset**: Hold down the Escape Key (Left Half) or the Insert Key (Right Half) and plug in the keyboard
* **Physical reset button**: Briefly press the button on the back of the PCB - some may have pads you must short instead
* **Keycode in layout**: Press the key mapped to `QK_BOOT` if it is available
