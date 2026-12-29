/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800CE6F4();
void func_800CE730();
void func_800CE7CC();
s32 func_800CE6C8();
s32 func_80098B28();
void func_800CFC40();
void func_800CE828(void) {
    s32 v;
    switch (D_8020AD60->unk1C0) {
    case 0:
        func_800CE6F4();
        break;
    case 1:
        func_800CE730();
        break;
    case 2:
        func_800CE7CC();
        D_8020AD60->unk1E0 = func_800CE6C8();
        D_8020AD60->unk1E4 = 0;
        break;
    case 3:
        func_800CE7CC();
        if (D_8020FED4 != 0) {
            D_8020AD60->unk1E0 = 2;
        } else {
            D_8020AD60->unk1E0 = 4;
        }
        break;
    case 4:
        func_800CE730();
        break;
    case 5:
        func_800CE6C8();
        D_8020AD60->unk1D4 = 0;
        break;
    case 6:
        func_800CE6C8();
        D_8020AD60->unk1D4 = 0x20;
        break;
    case 7:
        func_800CE6F4();
        v = func_80098B28() & 0x3F;
        if (v < 8) {
            D_8020AD60->unk1D8 = v + 8;
        } else {
            D_8020AD60->unk1D8 = v;
        }
        break;
    case 8:
        func_800CE6F4();
        D_8020AD60->unk1D8 = 0;
        break;
    case 9:
        break;
    case 10:
        func_800CE6F4();
        break;
    case 11:
        func_800CE730();
        break;
    case 12:
        func_800CE6F4();
        break;
    }
    if (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C080 < 2 &&
        D_8020AD60->unk1C0 != 4 && D_8020AD60->unk1C0 != 8) {
        D_8020AD60->unk1D8 = 0xFF;
    }
    if (D_8020AD60->unk188 < 9) {
        D_8020AD60->unk188++;
    }
    if (D_8020AD60->unk188 != 9) {
        func_800CFC40();
    }
}
