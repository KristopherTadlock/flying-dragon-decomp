#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800D86FC(char *arg0) {
    int i;
    for (i = 0; i < 15; i++) {
        switch (((u8*)((char*)(arg0)+0x434))[i]) {
        case 0xC0:
            (*((s32*)((char*)(arg0)+0x2F0))) |= 0x10000000;
            (*((s32*)((char*)(arg0)+0x2F4))) |= 0x10000000;
            (*((s32*)((char*)(arg0)+0x420))) = 0x1E;
            break;
        case 0xC1:
            if ((*((u8*)((char*)(arg0)+0x1A4))) == 0) {
                (*((u8*)((char*)(arg0)+0x1A4)))++;
            }
            break;
        }
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800D894C(char *a0) {
    if ((*((u8*)((char*)(a0)+0x3B))) == 7 || (*((u8*)((char*)(a0)+0x3B))) == 8) {
        (*((s32*)((char*)(a0)+0x2F0))) |= 0x80000;
        (*((s32*)((char*)(a0)+0x2F4))) |= 0x80000;
        (*((s32*)((char*)(a0)+0x418))) = 0x28 - ((*((s32*)((char*)(a0)+0x3FC))) << 1);
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800D899C(char *arg0, int arg1, int arg2, int arg3, int arg4) {
    if (arg4 < 10) {
        return;
    }
    if (arg1 == 0x6F) {
        (*((u8*)((char*)(arg0)+0x1A4)))++;
    }
    if (arg2 == 0x6F) {
        (*((u8*)((char*)(arg0)+0x1A4)))++;
    }
    if (arg3 == 0x6F) {
        (*((u8*)((char*)(arg0)+0x1A4)))++;
    }
    if ((*((u8*)((char*)(arg0)+0x1A5))) < (*((u8*)((char*)(arg0)+0x1A4)))) {
        (*((u8*)((char*)(arg0)+0x1A4))) = (*((u8*)((char*)(arg0)+0x1A5)));
    }
}
