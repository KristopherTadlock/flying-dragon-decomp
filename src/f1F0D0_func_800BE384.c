#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800BE2F8_func_800BE384(s32, s32);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



int func_800BE384(void) {
    int a0;
    a0 = 0xFF;
    if ((D_802091EC.unk2) != 0 || (D_802091EC.unk0) == 0x11) {
        switch ((D_802091EC.unk0)) {
        case 9: a0 = 0xBE; break;
        case 10: a0 = 0xBF; break;
        case 11: a0 = 0xC0; break;
        case 12: a0 = 0xC1; break;
        case 13: a0 = 0xC2; break;
        case 14: a0 = 0xC3; break;
        case 16: a0 = 0xC4; break;
        case 17:
            if (D_8020C294 != 0) {
                a0 = 0xBD;
            }
            break;
        case 18: a0 = 0xC5; break;
        case 19: a0 = 0xC6; break;
        }
        if (a0 != 0xFF) {
            if (func_800BE210(a0, (*((s32*)((char*)(D_80209204)))) - 9) == 0) {
                func_800BE2F8_func_800BE384(a0, (*((s32*)((char*)(D_80209204)))) - 9);
            }
        }
    }
    return a0;
}
