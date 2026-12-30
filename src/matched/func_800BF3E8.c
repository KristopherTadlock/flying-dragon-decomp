/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

u8 func_800BB008(void);
void func_800CCBFC(void);
void func_800BD030(void);
void gameUpdateStateChecksum(char *);
int func_800BF6D4(void);
void func_800CB6A0(s32, void *);
void func_800BF3E8(void) {
    u8 buf[24];
    u8 v;
    u8 saved;
    v = func_800BB008();
    if (v != 0xFF) {
        saved = D_80209170;
        D_80209170 = v;
        D_80209174 = 0;
        func_800CCBFC();
        func_800BD030();
        gameUpdateStateChecksum(&D_8020FE80);
        v = func_800BF6D4();
        D_80209170 = saved;
    }
    if (D_802091C0 != 0) {
        if (D_802091B4 == D_8020916C) {
            func_800CB6A0(D_80209170, buf);
            if (buf[5] == 1) {
                D_80209174 = 0x64;
            } else if (buf[5] == 2) {
                D_80209174 = 0x32;
            } else {
                D_80209174 = 0;
            }
            func_800BD030();
            gameUpdateStateChecksum(&D_8020FE80);
            func_800BF6D4();
        } else {
            func_800CB6A0(D_80209170, buf);
            if (buf[5] == 1) {
                D_80209174 = 0x32;
            } else if (buf[5] == 2) {
                D_80209174 = 0x14;
            } else {
                D_80209174 = 0;
            }
            gameUpdateStateChecksum(&D_8020FE80);
        }
    }
    D_802091C0 = 0;
}
