#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C67E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C683C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C6ABC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C6C9C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C6E98.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C6FCC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C7280.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C76C8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C79DC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C7B80.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C7D1C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C7E20.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C7F5C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C7FBC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C80A8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C8270.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C86D0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C8B40.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C8BE8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C8CD8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C8EB0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C8FB0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C9010.s")


struct S_func_800C90C8 { s32 unk0; s32 unk4; };
extern s32 D_8012DFD0[];
void func_800C90C8(struct S_func_800C90C8 **arg0, s32 arg1) {
    struct S_func_800C90C8 *temp;
    temp = (*arg0)++;
    temp->unk0 = 0x06000000;
    temp->unk4 = D_8012DFD0[arg1] + 0x80000000;
}
