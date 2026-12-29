#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_801114F0(char *a0, int a1, int a2) {
    switch (a1) {
    case 1:
        (*((s32*)((char*)(a0)))) = a2;
        break;
    case 6:
        (*((s32*)((char*)(a0)+0x14))) = a2;
        break;
    }
    return 0;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

u32 *func_80111524(char *a0, int a1, int a2, int a3, int a4) {
    u32 *g = (*((u32* (**)())((char*)((*((char**)((char*)(a0)))))+0x4)))((*((char**)((char*)(a0)))), a1, a2, a3, a4);
    g[1] = (u16)(a2 << 1);
    g[0] = 0x08000000;
    g[2] = 0x0D000000, g[3] = 0x04400580;
    g[5] = (u16)(a2 << 2);
    g[4] = 0x08000000;
    g[6] = 0x06000000;
    g[7] = (*((u32*)((char*)(a0)+0x14)));
    return g + 8;
}
