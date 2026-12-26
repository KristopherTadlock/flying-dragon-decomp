#include "common.h"

typedef struct { int unk0; char pad[0x10]; int unk14; } S_func_801114F0;
int func_801114F0(S_func_801114F0 *a0, int a1, int a2) {
    switch (a1) {
    case 1:
        a0->unk0 = a2;
        break;
    case 6:
        a0->unk14 = a2;
        break;
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f7C0F0/func_80111524.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7C0F0/func_801115B0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7C0F0/func_801115E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7C0F0/func_8011168C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7C0F0/func_801116FC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7C0F0/func_80111820.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7C0F0/func_801118AC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7C0F0/func_80111920.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7C0F0/func_80111974.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7C0F0/func_801119F4.s")

void func_80111AA8(void) {}

struct S_func_80111AB0{char pad[0x24];int unk24;};
int func_80111AB0(struct S_func_80111AB0*a0,int a1){int t=a0->unk24-a1; if(t>=0) return t; return 1000;}

#pragma GLOBAL_ASM("asm/nonmatchings/f7C0F0/func_80111AD4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7C0F0/func_80111B5C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7C0F0/func_80111C88.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7C0F0/func_80111D30.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7C0F0/func_80111DA0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7C0F0/func_80111E7C.s")

typedef struct { char pad[0x20]; unsigned char *unk20; char pad2[0xD]; unsigned char unk31; } A_func_80111EF4;
typedef struct { char pad[0x60]; unsigned char *unk60; } B_func_80111EF4;
unsigned char func_80111EF4(A_func_80111EF4 *a, B_func_80111EF4 *b) {
    int v;
    v = a->unk20[0xC] + b->unk60[a->unk31 * 16 + 7] - 0x40;
    if (v <= 0) {
        v = 0;
    }
    if (v >= 0x7F) {
        v = 0x7F;
    }
    return v;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f7C0F0/func_80111F3C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7C0F0/func_80111FB0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7C0F0/func_80112020.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7C0F0/func_8011211C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7C0F0/func_8011293C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7C0F0/func_80112F60.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7C0F0/func_80113064.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7C0F0/func_801130D4.s")
