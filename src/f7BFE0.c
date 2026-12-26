#include "common.h"

typedef struct { char pad[0x14]; int unk14; char pad2[4]; int *unk1C; } S_func_801113E0;
int func_801113E0(S_func_801113E0 *arg0, int arg1, int arg2) {
    int *temp = arg0->unk1C;
    if (arg1 == 2) {
        temp[arg0->unk14] = arg2;
        arg0->unk14++;
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f7BFE0/func_80111410.s")
