# lumix-tz200-firmware-tools

Firmware container analysis and partition extraction (**Read-Only**) for **Panasonic Lumix TZ200** (`TZ200V12.bin`, v1.20 (0x0120)), powered by **[open-camera-firmware](https://github.com/iampaulc/open-camera-firmware)**.

## Firmware Summary

| Field | Value |
| :--- | :--- |
| **Camera Model** | Panasonic Lumix **TZ200** ("DC2801" (rev 0x0120)) |
| **Firmware File** | `TZ200V12.bin` (97.46 MB, v1.20 (0x0120)) |
| **Container** | `UPD\0` `encMode=3 / hashMode=3` + ECDSA P-256 |
| **Partitions** | 33 (9 plain/sparse [flg=2], 24 encrypted [flg=3]) |
| **Support Status** | **READ-ONLY** (container & partition table unpackable; `flg=3` code partitions are 5-round AES-128-CBC encrypted + ECDSA P-256 signed — NO CFW / flashing possible) |
| **Official Download** | https://av.jpn.support.panasonic.com/support/share2/eww/en/dsc/tx2/TZ200V12.zip |

## Usage

```bash
node open-camera-firmware.mjs info TZ200V12.bin
node open-camera-firmware.mjs unpack TZ200V12.bin decrypted_partitions/
```

## Ghidra C Export (`ghidra_export/`)

Headless Ghidra 12.2 (`ARM:LE:32:v7`) export on `03_program.bin` (1 functions; `flg=3` partitions remain AES-128-CBC encrypted without per-model key).
