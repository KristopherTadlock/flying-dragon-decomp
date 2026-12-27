#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F9710/func_80370B80.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F9710/func_80370EFC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F9710/func_803712F8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F9710/func_80371520.s")









extern u8 D_8020FE80_func_8037175C[];
void func_8037175C(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    u16 *p;
    s32 x;
    s32 y;
    p = (u16 *)(D_8020FE80_func_8037175C + arg2 * 0xDC8 + arg3 * 0xC4);
    x = p[0x1290 / 2];
    y = p[0x1974 / 2];
    if (x >= 0x15) {
        if (y >= 0x15) { x = 0x17; } else { x = 0x15; }
    }
    if (y >= 0x15) {
        if (x >= 0x15) { y = 0x17; } else { y = 0x16; }
    }
    if (arg0 != 0) {
        *arg0 = x;
    } else {
        p[0x1290 / 2] = x;
    }
    if (arg1 != 0) {
        *arg1 = y;
    } else {
        p[0x1974 / 2] = y;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F9710/func_8037180C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F9710/func_80371A28.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F9710/func_80371C6C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F9710/func_80371D38.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F9710/func_80371EC0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F9710/func_80372068.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F9710/func_80372210.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F9710/func_80372398.s")









struct S_func_803725E4 { u32 x; char pad[0xB0]; s16 y; };
s16 func_803725E4(struct S_func_803725E4 *p, s32 a1) {
    s32 v;
    v = p->x / 5;
    if (v >= 11) {
        v = 10;
    }
    p->y = v;
    return p->y;
}

       
typedef struct { char pad[0xB6]; s16 fB6; char pad2[4]; s32 fBC; s32 fC0; char pad3[0x24]; s32 fE8; s32 fEC; } S_func_80372614;
s16 func_80372614(S_func_80372614 *a0, s32 a1) { a0->fBC=a0->fE8; a0->fC0=a0->fEC; a0->fB6=a0->fE8-a0->fEC+1; return a0->fB6; }

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F9710/func_8037263C.s")
