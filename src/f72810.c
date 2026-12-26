#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f72810/func_80107C10.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f72810/func_80107D70.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f72810/func_80107DA0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f72810/func_80107DC4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f72810/func_80107DFC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f72810/func_80107E38.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f72810/func_80107E90.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f72810/func_80107EC8.s")

struct Node_func_80107F28 { struct Node_func_80107F28 *next; };
struct Head_func_80107F28 { char pad[0x2C]; struct Node_func_80107F28 *next; };
extern struct Head_func_80107F28 *D_801342F0;
void func_80107F28(struct Node_func_80107F28 *a0) {
    struct Head_func_80107F28 *head = D_801342F0;
    a0->next = head->next;
    head->next = a0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f72810/func_80107F40.s")

void func_80107F70(void) {}

#pragma GLOBAL_ASM("asm/nonmatchings/f72810/func_80107F78.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f72810/func_80108210.s")

int func_80108510(void) {
    return *(volatile u32 *)0xA4500004;
}
