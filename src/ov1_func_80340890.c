#include "common.h"


extern s32 D_803659B8_func_80340890;
extern s32 D_803659BC_func_80340890;
extern s32 D_803659C0_func_80340890;
extern s32 D_803659C4_func_80340890;
void func_80340890(u16 arg0) {
    switch (arg0) {
    case 0x6:
        if (D_803659B8_func_80340890 > 0) {
            D_803659B8_func_80340890 -= 1;
            return;
        }
    default:
        return;
    case 0x1C:
        if (D_803659B8_func_80340890 < 5) {
            D_803659B8_func_80340890 += 1;
        }
        D_803659BC_func_80340890 = 1;
        D_803659C4_func_80340890 = 0;
        return;
    case 0x1D:
        if (D_803659B8_func_80340890 < 5) {
            D_803659B8_func_80340890 += 1;
            return;
        }
        break;
    case 0x1E:
        if (D_803659B8_func_80340890 < 5) {
            D_803659B8_func_80340890 += 1;
            return;
        }
        break;
    case 0x20:
        D_803659C4_func_80340890 = 1;
        return;
    case 0x21:
        if (D_803659B8_func_80340890 > 0) {
            D_803659B8_func_80340890 -= 1;
            return;
        }
        break;
    case 0x22:
        if (D_803659B8_func_80340890 < 5) {
            D_803659B8_func_80340890 += 1;
        }
        D_803659BC_func_80340890 = 0;
        D_803659C0_func_80340890 = 1;
        D_803659C4_func_80340890 = 0;
        return;
    case 0x23:
        if (D_803659B8_func_80340890 < 5) {
            D_803659B8_func_80340890 += 1;
        }
        D_803659BC_func_80340890 = 0;
        D_803659C0_func_80340890 = 1;
        D_803659C4_func_80340890 = 0;
        return;
    case 0x24:
        if (D_803659B8_func_80340890 < 5) {
            D_803659B8_func_80340890 += 1;
        }
        D_803659BC_func_80340890 = 0;
        D_803659C0_func_80340890 = 1;
        D_803659C4_func_80340890 = 0;
        return;
    case 0x25:
        D_803659BC_func_80340890 = 0;
        D_803659C0_func_80340890 = 1;
        D_803659C4_func_80340890 = 0;
        return;
    case 0x26:
        if (D_803659B8_func_80340890 > 0) {
            D_803659B8_func_80340890 -= 1;
        }
        D_803659BC_func_80340890 = 0;
        D_803659C0_func_80340890 = 1;
        D_803659C4_func_80340890 = 0;
        return;
    case 0x27:
        if (D_803659B8_func_80340890 > 0) {
            D_803659B8_func_80340890 -= 1;
        }
        D_803659BC_func_80340890 = 0;
        D_803659C0_func_80340890 = 1;
        D_803659C4_func_80340890 = 0;
        return;
    case 0x2D:
        if (D_803659B8_func_80340890 >= 4) {
            D_803659B8_func_80340890 -= 3;
        } else {
            D_803659B8_func_80340890 = 0;
        }
        D_803659BC_func_80340890 = 0;
        return;
    case 0x30:
        if (D_803659B8_func_80340890 < 5) {
            D_803659B8_func_80340890 += 1;
            return;
        }
        break;
    case 0x32:
        if (D_803659B8_func_80340890 > 0) {
            D_803659B8_func_80340890 -= 1;
            return;
        }
        break;
    case 0x36:
        if (D_803659B8_func_80340890 > 0) {
            D_803659B8_func_80340890 -= 1;
            return;
        }
        break;
    case 0x39:
        D_803659C4_func_80340890 = 1;
        return;
    case 0x3B:
        if (D_803659B8_func_80340890 < 5) {
            D_803659B8_func_80340890 += 1;
        }
        D_803659BC_func_80340890 = 0;
        break;
    }
}
