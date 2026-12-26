#include "common.h"

     

extern unsigned char D_80129B54[];
int func_800AC160();
void func_800ABF20_func_800AC290();
void func_800AC290(int arg0) {
    int i;
    unsigned char *p;
    p = D_80129B54;
    for (i = 0; i != 0x2d; i++) {
        if (arg0 == *p && func_800AC160(0, i) != 0) {
            func_800ABF20_func_800AC290(0, i);
        }
        p++;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f16E90/func_800AC30C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f16E90/func_800AC384.s")

void func_800AC66C(void) {}

#pragma GLOBAL_ASM("asm/nonmatchings/f16E90/func_800AC674.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f16E90/func_800AC718.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f16E90/func_800AC7BC.s")

void func_800AC91C(void) {}

void func_800AC924(void) {
}

#pragma GLOBAL_ASM("asm/nonmatchings/f16E90/func_800AC92C.s")

extern void func_800AC05C_func_800ACA94(void);
void func_800ACA94(void) {
    func_800AC05C_func_800ACA94();
}
