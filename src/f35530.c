#include "common.h"

extern unsigned char D_8020A808_func_800CA930;
int func_8009B2A4_func_800CA930();
int func_800CA930(void) {
    func_8009B2A4_func_800CA930(1, 0x2F);
    if (D_8020A808_func_800CA930 == 0) {
        return 0;
    }
    return 1;
}

extern int func_8009B2A4_func_800CA96C(int, int);
int func_800CA96C(char a0) {
    return func_8009B2A4_func_800CA96C(1, 0x2E);
}

int func_800CA994(void) {
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f35530/func_800CA99C.s")

void func_800CA9CC(int a) {}
