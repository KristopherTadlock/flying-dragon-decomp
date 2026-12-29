#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800B2ED4();
void func_800B3A0C_func_800B322C();
void func_800B32EC_func_800B322C();
void func_800B3B04_func_800B322C();
void func_800B33E0_func_800B322C();
unsigned char func_800B2FC8();
void func_800B3508_func_800B322C();
int func_800B322C(void) {
    unsigned char c;
    unsigned char d;
    c = *(*((u8**)&D_80208FB4));
    switch (c) {
    case 0:
        func_800B2ED4((*((u8**)&D_80208FB4)), &c, &d);
        func_800B3A0C_func_800B322C(d);
        break;
    case 1:
        func_800B32EC_func_800B322C();
        break;
    case 2:
        func_800B3B04_func_800B322C();
        break;
    case 3:
        func_800B33E0_func_800B322C();
        c = func_800B2FC8((*((u8**)&D_80208FB4)));
        break;
    case 4:
        func_800B3508_func_800B322C();
        break;
    }
    if (c == 0x63) {
        return c;
    }
    return 0;
}
