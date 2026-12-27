#include "common.h"

       
typedef struct { u8 pad[0x24]; s32 f24; s32 f28; u8 pad2[8]; u8 f34; } S_func_8036FEF8;
s32 func_8036FDF4(S_func_8036FEF8 *);
s32 func_80370010_func_8036FEF8(S_func_8036FEF8 *);
void func_80370334_func_8036FEF8(S_func_8036FEF8 *);
void func_803705F4_func_8036FEF8(S_func_8036FEF8 *);
s32 func_80370128_func_8036FEF8(S_func_8036FEF8 *);
void func_803703C4_func_8036FEF8(S_func_8036FEF8 *);
void func_80370468_func_8036FEF8(S_func_8036FEF8 *);
void func_80370504_func_8036FEF8(S_func_8036FEF8 *);
void func_80370580_func_8036FEF8(S_func_8036FEF8 *);
void func_8037060C_func_8036FEF8(S_func_8036FEF8 *);
s32 func_8036FEF8(S_func_8036FEF8 *a0) {
    switch (func_8036FDF4(a0)) {
    case 1:
        return func_80370010_func_8036FEF8(a0);
    case 2:
        if (a0->f24 >= 2 && a0->f28 == 0 && a0->f34 == 0x75) {
            return 1;
        }
        func_80370334_func_8036FEF8(a0);
        return 0;
    case 3:
        func_803705F4_func_8036FEF8(a0);
        return 0;
    case 4:
        return func_80370128_func_8036FEF8(a0);
    case 5:
        func_803703C4_func_8036FEF8(a0);
        return 0;
    case 6:
        func_80370468_func_8036FEF8(a0);
        return 0;
    case 7:
        func_80370504_func_8036FEF8(a0);
        return 0;
    case 8:
        func_80370580_func_8036FEF8(a0);
        return 0;
    case 11:
        func_803705F4_func_8036FEF8(a0);
        return 0;
    case 12:
        func_8037060C_func_8036FEF8(a0);
    case 13:
    case 14:
    case 15:
    case 16:
    default:
        return 0;
    }
}
