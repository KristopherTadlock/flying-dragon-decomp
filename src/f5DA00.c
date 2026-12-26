#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F2E00.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F3054.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F3130.s")

void func_800F3300(int a0, int a1) { int *p = &a0; }

extern int D_80209234;
extern int D_8020C038;
void func_800F330C(int arg0) {
    if (arg0 == 2) {
        D_80209234 &= ~1;
    }
    if (arg0 == D_8020C038) {
        D_80209234 &= ~1;
    }
}

extern int D_8020C038_func_800F335C;
extern int D_80209234_func_800F335C;
void func_800F335C(int arg0) { if (arg0 == D_8020C038_func_800F335C) { D_80209234_func_800F335C &= ~2; } }

extern int D_80209234_func_800F338C;
void func_800F338C(void) { D_80209234_func_800F338C &= ~4; }

extern int D_8020C038_func_800F33A8;
extern int D_8020AE9C;
extern int D_80209234_func_800F33A8;
void func_800F33A8(void) {
    if (D_8020AE9C == D_8020C038_func_800F33A8) {
        D_80209234_func_800F33A8 &= ~8;
    }
}

extern int D_8020C038_func_800F33E0;
extern int D_8020AE9C_func_800F33E0;
extern int D_80209234_func_800F33E0;
void func_800F33E0(void) {
    if (D_8020AE9C_func_800F33E0 == D_8020C038_func_800F33E0) {
        D_80209234_func_800F33E0 |= 0x10;
    }
}

extern int D_8020C038_func_800F3414;
extern int D_8020AE9C_func_800F3414;
extern int D_80209234_func_800F3414;
void func_800F3414(void) {
    if (D_8020AE9C_func_800F3414 == D_8020C038_func_800F3414) {
        D_80209234_func_800F3414 &= ~0x20;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F344C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F3A18.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F40A0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F41B4.s")

struct A_func_800F42AC { char padA[0xA]; short fA; char pad306[0x306-0xC]; short f306; };
struct B_func_800F42AC { char pad30[0x30]; short f30; char pad48C[0x48C-0x32]; short f48C; };
extern struct A_func_800F42AC D_8020AEA8;
extern struct B_func_800F42AC D_8020B780;
int func_800F42AC(void) {
    int diff;
    diff = D_8020B780.f30 - D_8020AEA8.fA;
    if (diff != 0) {
        return diff;
    }
    diff = D_8020B780.f48C - D_8020AEA8.f306;
    if (diff != 0) {
        return diff;
    }
    return diff;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F42FC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F446C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F4C64.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F4CD0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F4D50.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F4F24.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F53E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F5480.s")

void func_800F54F8(void) {}

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F5500.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F558C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F580C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F5A8C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F7280.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F7304.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F73C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F747C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F807C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F8218.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F8330.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F83C4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F8840.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F8908.s")
