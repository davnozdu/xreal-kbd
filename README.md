# xreal-kbd

[![GitHub Sponsors](https://img.shields.io/badge/GitHub%20Sponsors-%D0%BE%D1%82%20%245-EA4AAA?labelColor=24292f&logo=githubsponsors&logoColor=white)](https://github.com/sponsors/davnozdu) [![PayPal](https://img.shields.io/badge/PayPal-%D0%BF%D0%BE%D0%B4%D0%B4%D0%B5%D1%80%D0%B6%D0%B0%D1%82%D1%8C%20%D0%BF%D1%80%D0%BE%D0%B5%D0%BA%D1%82-00457C?labelColor=0070ba&logo=paypal&logoColor=white)](https://paypal.me/davnozdu) [![ЮMoney](https://davnozdu.github.io/support/badges/yoomoney.svg)](https://yoomoney.ru/to/41001241988579)

The one on-screen keyboard for the XREAL One Pro apps (EN / RU / UK / 123, AirMouse + temple buttons, voice
dictation through the `xrealdict` daemon). Apps take it as a git submodule and compile `kbd.c` with their own
`osd.h` / `keys.h` on the include path; change the keyboard here only.

Used by: xreal-plex (and the YouTube portal built from it), xreal-filemanager, xreal-launcher.

## API

```c
int kbd_run(struct osd *d, int kfd, char *out, size_t out_size);                 /* title/confirm: "Search" */
int kbd_run_ex(struct osd *d, int kfd, const char *title, const char *ok_label, char *out, size_t out_size);
```

Needs from the app: `osd.h` (`struct osd`, `OSD_WIDTH`, `OSD_HEIGHT`, `osd_box`, `osd_text`, `osd_present`) and
`keys.h` (`KEY_CODE_UP/DOWN/ALT/MODE`).

## Dictation

With `xrealdict` installed (`/usrdata/opt/bin/xrealdict`): the keyboard opens a session on the daemon (socket
`@xrealdict`), a long press of `+` or `-` (>= 0.45 s) or the **Mic** key records, and the recognized text is added
to the field. `/usrdata/opt/var/dictation.conf`:

| key | values | default |
|---|---|---|
| `mode` | `hold` (talk while holding) / `toggle` (press, talk, press) | `hold` |
| `warm` | `1` mic open while the keyboard is open / `0` on press | `1` |
| `keep` | `1` model always in memory / `0` only while the keyboard is open | `0` |
| `lang` | `ru` `en` `uk` `auto` (auto: ~3x slower) | `ru` |
| `layout` | host typing for DP: `ru-pc` `ru-mac` `uk-pc` `uk-mac` `en` `mac-hex` `linux-hex` | `ru-pc` |

## Поддержать проект

Проект делается в свободное время и бесплатно. Если он сэкономил вам время — можно отблагодарить:

[![GitHub Sponsors](https://img.shields.io/badge/GitHub%20Sponsors-%D0%BE%D1%82%20%245-EA4AAA?labelColor=24292f&logo=githubsponsors&logoColor=white)](https://github.com/sponsors/davnozdu) [![PayPal](https://img.shields.io/badge/PayPal-%D0%BF%D0%BE%D0%B4%D0%B4%D0%B5%D1%80%D0%B6%D0%B0%D1%82%D1%8C%20%D0%BF%D1%80%D0%BE%D0%B5%D0%BA%D1%82-00457C?labelColor=0070ba&logo=paypal&logoColor=white)](https://paypal.me/davnozdu) [![ЮMoney](https://davnozdu.github.io/support/badges/yoomoney.svg)](https://yoomoney.ru/to/41001241988579)

Спонсорство по желанию: код и релизы остаются открытыми для всех.
