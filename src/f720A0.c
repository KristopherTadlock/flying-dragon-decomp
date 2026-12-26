#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f720A0/func_801074A0.s")

typedef struct { int f0; } S_func_80107690;
int func_8010E194();
int func_80107690(S_func_80107690 *a0) {
    int ret;
    if (a0->f0 & 5) {
        ret = func_8010E194(a0);
        if (ret == 0) {
            a0->f0 &= ~4;
        }
    } else {
        ret = 5;
    }
    return ret;
}
