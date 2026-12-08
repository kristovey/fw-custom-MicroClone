`custom_firmware.yaml` is the active pin-name configuration. Keep a board-specific
copy in `custom_firmware_<board>.yaml`, then copy the matching file to
`custom_firmware.yaml` before generating connector metadata.

- `custom_firmware_2cv_micro.yaml` is for the `2cv_micro` board.
- `custom_firmware_board1.yaml` is for `board1` and currently starts with the
  same pin map as `2cv_micro`; update it if the board wiring differs.

See https://github.com/chuckwagoncomputing/interactive-pinout for documentation
