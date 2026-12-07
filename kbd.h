#ifndef XREAL_PLEX_KBD_H
#define XREAL_PLEX_KBD_H

#include "osd.h"
#include <stddef.h>

/* On-screen EN / RU / UK / 123 keyboard for XREAL One Pro (shared: repo xreal-kbd).
 * Supports BOTH temple hardware buttons (+ / - / ALT / center) AND IMU AirMouse
 * head-aiming (via /lib/libimu.so) simultaneously.
 * Pre-populates input with `out`; returns 1 on Search, 0 on Cancel. */
int kbd_run(struct osd *d, int kfd, char *out, size_t out_size);
/* Same with a header title and a label for the confirm key (kbd_run: "Search", "Search"). Long press of + / - or the
 * Mic key dictates into the field when the xrealdict daemon is installed. */
int kbd_run_ex(struct osd *d, int kfd, const char *title, const char *ok_label, char *out, size_t out_size);

#endif
