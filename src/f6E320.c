#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f6E320/func_80103720.s")

void func_80103820(float m[4][4]) {
    int i;
    int j;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            m[i][j] = (i == j) ? 1.0f : 0.0f;
        }
    }
}

int func_80103820_func_801038A8();
int func_80103720_func_801038A8();
int func_801038A8(int a) {
    char buf[0x40];
    func_80103820_func_801038A8(buf);
    return func_80103720_func_801038A8(buf, a);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f6E320/func_801038D8.s")
