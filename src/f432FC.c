#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f432FC/func_800D86FC.s")



typedef struct { char pad[0x3B]; u8 unk3B; char pad2[0x2F0-0x3C]; int unk2F0; int unk2F4; char pad3[0x3FC-0x2F8]; int unk3FC; char pad4[0x418-0x400]; int unk418; } S_func_800D894C;
void func_800D894C(S_func_800D894C *a0) {
    if (a0->unk3B == 7 || a0->unk3B == 8) {
        a0->unk2F0 |= 0x80000;
        a0->unk2F4 |= 0x80000;
        a0->unk418 = 0x28 - (a0->unk3FC << 1);
    }
}


struct S_func_800D899C { char pad[0x1A4]; u8 f1A4; u8 f1A5; };
void func_800D899C(struct S_func_800D899C *arg0, int arg1, int arg2, int arg3, int arg4) {
    if (arg4 < 10) {
        return;
    }
    if (arg1 == 0x6F) {
        arg0->f1A4++;
    }
    if (arg2 == 0x6F) {
        arg0->f1A4++;
    }
    if (arg3 == 0x6F) {
        arg0->f1A4++;
    }
    if (arg0->f1A5 < arg0->f1A4) {
        arg0->f1A4 = arg0->f1A5;
    }
}
