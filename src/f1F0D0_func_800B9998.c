#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

extern s32 func_800BAEC4_func_800B9998(u8);
extern s32 func_800BB768_func_800B9998(void);
extern s32 func_800BE188_func_800B9998(s32);

s32 func_800B9998(s32 arg0) {
    s32 i;
    switch (arg0) {
    case 0x6A:
    case 0x6B:
    case 0x87:
    case 0x88:
    case 0x89:
    case 0x8A:
    case 0x8B:
    case 0x8C:
    case 0x8D:
    case 0x8E:
    case 0x93:
    case 0xAD:
    case 0xAE:
        if (func_800BAEC4_func_800B9998(arg0) != 0) {
            return 0xFF;
        }
        break;
    case 0x94:
        if (func_800BAEC4_func_800B9998(arg0) != 0) {
            return 0xFF;
        }
        if (func_800BB768_func_800B9998() < 10) {
            return 0xFF;
        }
        break;
    case 0x6C:
        if (func_800BB768_func_800B9998() < 10) {
            return 0xFF;
        }
        break;
    case 0x86:
        for (i = 0x7D; i < 0x86; i++) {
            if (func_800BE188_func_800B9998(i) == 0) {
                return 0xFF;
                break;
            }
        }
        break;
    case 0x70:
        if (func_800BAEC4_func_800B9998(arg0) != 0) {
            return 0xFF;
        }
        if (*D_80209204 != 0x11) {
            return 0xFF;
        }
        break;
    case 0x7B:
    case 0x7C:
        if (func_800BB768_func_800B9998() < 9) {
            return 0xFF;
        }
        break;
    case 0x82:
    case 0x83:
    case 0x85:
        for (i = 0x7D; i < 0x82; i++) {
            if (func_800BE188_func_800B9998(i) == 0) {
                return 0xFF;
                break;
            }
        }
        break;
    case 0x95:
        if (func_800BAEC4_func_800B9998(arg0) != 0) {
            return 0xFF;
        }
        if (*D_80209204 != 9) {
            return 0xFF;
        }
        break;
    case 0x9A:
        if (func_800BAEC4_func_800B9998(arg0) != 0) {
            return 0xFF;
        }
        if (*D_80209204 != 0xB) {
            return 0xFF;
        }
        break;
    case 0xA0:
        if (func_800BAEC4_func_800B9998(arg0) != 0) {
            return 0xFF;
        }
        if (*D_80209204 != 0xD) {
            return 0xFF;
        }
        break;
    case 0xA7:
        if (func_800BAEC4_func_800B9998(arg0) != 0) {
            return 0xFF;
        }
        if (*D_80209204 != 0x10) {
            return 0xFF;
        }
        break;
    case 0x8F:
        if (func_800BAEC4_func_800B9998(arg0) != 0) {
            return 0xFF;
        }
        if (func_800BE188_func_800B9998(0x8E) == 0) {
            return 0xFF;
        }
        break;
    case 0x90:
        if (func_800BAEC4_func_800B9998(arg0) != 0) {
            return 0xFF;
        }
        if (func_800BE188_func_800B9998(0x8F) == 0) {
            return 0xFF;
        }
        break;
    case 0x91:
        if (func_800BAEC4_func_800B9998(arg0) != 0) {
            return 0xFF;
        }
        if (func_800BE188_func_800B9998(0x90) == 0) {
            return 0xFF;
        }
        break;
    case 0x92:
        if (func_800BAEC4_func_800B9998(arg0) != 0) {
            return 0xFF;
        }
        if (func_800BE188_func_800B9998(0x91) == 0) {
            return 0xFF;
        }
        break;
    }
    return arg0;
}
