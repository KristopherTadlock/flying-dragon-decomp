#include "common.h"

extern void func_80103820_func_801033B0(float (*)[4]);
void func_801033B0(float m[4][4], float x, float y, float z) {
    func_80103820_func_801033B0(m);
    m[0][0] = x;
    m[1][1] = y;
    m[2][2] = z;
    m[3][3] = 1.0f;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f6DFB0/func_80103404.s")
