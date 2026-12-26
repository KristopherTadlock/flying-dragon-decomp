#include "common.h"

struct S_func_8010F7E0 { char pad[0x14]; int count; int pad2; int *arr; };
int func_8010F7E0(struct S_func_8010F7E0 *p, int a1, int a2) {
    int *arr = p->arr;
    if (a1 == 2) {
        arr[p->count] = a2;
        p->count++;
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f7A3E0/func_8010F810.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7A3E0/func_8010F930.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7A3E0/func_8010FB04.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7A3E0/func_8010FEB0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7A3E0/func_8010FFDC.s")
