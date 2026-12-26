#include "common.h"

int func_80115424(int *arg0, int arg1, int arg2) {
    if (arg1 == 1) {
        *arg0 = arg2;
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f80024/func_8011543C.s")
