#include "common.h"

extern float D_80137510_func_80113740;
extern float D_80137514_func_80113740;
float func_80113740(int n) {
    float result;
    float base;
    result = 1.0f;
    if (n >= 0) {
        base = D_80137510_func_80113740;
    } else {
        base = D_80137514_func_80113740;
        n = -n;
    }
    while (n != 0) {
        if (n & 1) {
            result *= base;
        }
        base *= base;
        n >>= 1;
    }
    return result;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f7E340/func_80113790.s")
