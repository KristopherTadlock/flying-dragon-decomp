#include "common.h"


typedef struct { char pad[5]; u8 f5; u8 f6; u8 f7; u8 f8; u8 f9; char pad2[2]; int fC; } A_func_801142E0;
extern A_func_801142E0 *D_801342D0_func_801142E0[];
int func_801142E0(A_func_801142E0 *arg0, int arg1, int arg2) {
    register int status;
    register int domain;
    A_func_801142E0 *old;
    status = *(volatile int *)0xA4600010;
    if (status & 3) {
        do {
            status = *(volatile int *)0xA4600010;
        } while (status & 3);
    }
    domain = arg0->f9;
    if (D_801342D0_func_801142E0[domain] != arg0) {
        old = D_801342D0_func_801142E0[domain];
        if (domain == 0) {
            if (old->f5 != arg0->f5) *(volatile int *)0xA4600014 = arg0->f5;
            if (old->f6 != arg0->f6) *(volatile int *)0xA460001C = arg0->f6;
            if (old->f7 != arg0->f7) *(volatile int *)0xA4600020 = arg0->f7;
            if (old->f8 != arg0->f8) *(volatile int *)0xA4600018 = arg0->f8;
        } else {
            if (old->f5 != arg0->f5) *(volatile int *)0xA4600024 = arg0->f5;
            if (old->f6 != arg0->f6) *(volatile int *)0xA460002C = arg0->f6;
            if (old->f7 != arg0->f7) *(volatile int *)0xA4600030 = arg0->f7;
            if (old->f8 != arg0->f8) *(volatile int *)0xA4600028 = arg0->f8;
        }
        D_801342D0_func_801142E0[domain] = arg0;
    }
    *(int *)(arg0->fC | arg1 | 0xA0000000) = arg2;
    return 0;
}
