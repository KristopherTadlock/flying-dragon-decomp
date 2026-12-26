#include "common.h"

extern float D_80137510;
extern float D_80137514;
float func_80113740(int n) {
    float result;
    float base;
    result = 1.0f;
    if (n >= 0) {
        base = D_80137510;
    } else {
        base = D_80137514;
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
