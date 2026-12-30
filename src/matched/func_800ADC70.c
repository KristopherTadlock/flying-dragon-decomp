/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void gameDrawTilemapNumber(char *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u16 *arg6) {
    s32 i;
    s32 v;
    char pad;
    char *p;
    char *q;
    char buf[0x14];
    char *b;
    u16 *dst;
    if ((*((char**)((char*)(arg0)+0x10))) != 0) {
        if (arg6 == 0) {
            arg6 = gameTilemapDigitTiles;
        }
        pad = (arg4 & 0x80) ? '0' : ' ';
        if (arg3 >= 0x14) {
            arg3 = 0x13;
        }
        for (i = 0, p = buf; i < arg3; i++) {
            *p = pad;
            p++;
        }
        *p = 0;
        p = buf + arg3;
        if (arg5 < 0) {
            pad = ':';
            v = -arg5;
        } else {
            v = arg5;
        }
        p--;
        for (i = arg3 - 1; i >= 0; i--) {
            *p = ((v % 10) & 0xFF) | 0x30;
            v = v / 10;
            p--;
            if (v == 0) {
                break;
            }
        }
        if (i > 0 && arg5 < 0) {
            if (arg4 & 0x80) {
                buf[0] = pad;
            }
        } else if (i >= 2) {
            p--;
            *p = pad;
        }
        if (arg4 & 1) {
            q = buf;
            while (*p != 0) {
                *q = *p;
                q++;
                p++;
            }
            while (*q != 0) {
                *q = ' ';
                q++;
            }
        }
        b = (*((char**)((char*)(arg0)+0x10)));
        dst = (*((u16**)((char*)(b)))) + (((*((u8*)((char*)(b)+0x14))) ? (*((u8*)((char*)(b)+0x14))) : 0x100) * arg2 + arg1);
        for (p = buf; *p != 0; p++, dst++) {
            if (*p == ' ') {
                *dst = 0xFFFF;
            } else {
                *dst = arg6[*p & 0xF];
            }
        }
    }
}
