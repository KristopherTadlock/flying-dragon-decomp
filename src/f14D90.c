#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f14D90/main.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f14D90/func_800AA1EC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f14D90/func_800AA280.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f14D90/func_800AA2E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f14D90/func_800AA344.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f14D90/func_800AABF0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f14D90/func_800AAC44.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f14D90/func_800AAD48.s")

struct S_func_800AADA8_func_800AADA8 { char pad[6]; unsigned short unk6; short unk8; char pad2[0xA]; };
extern struct S_func_800AADA8_func_800AADA8 D_80182000[];
void func_800AADA8(void) {
    int i;
    for (i = 0; i < 2; i++) {
        if (D_80182000[i].unk6 == 2) { D_80182000[i].unk8 = 3; }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f14D90/func_800AADE4.s")
