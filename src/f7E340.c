#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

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
