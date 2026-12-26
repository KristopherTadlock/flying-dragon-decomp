#include "common.h"


typedef struct { char pad[5]; u8 f5; u8 f6; u8 f7; u8 f8; u8 f9; char pad2[2]; int fC; } S_func_80114470;
extern S_func_80114470 *D_801342D0_func_80114470[2];
int func_80114470(S_func_80114470 *arg0, int arg1, int *arg2) {
    register int status; register int domain; S_func_80114470 *prev;
    while ((status = *(volatile int *)0xA4600010) & 3) {
    }
    domain=arg0->f9; if (D_801342D0_func_80114470[domain] != arg0) {
        prev = D_801342D0_func_80114470[domain];
        if (domain == 0) {
            if (prev->f5 != arg0->f5) (*(volatile int *)0xA4600014) = arg0->f5;
            if (prev->f6 != arg0->f6) (*(volatile int *)0xA460001C) = arg0->f6;
            if (prev->f7 != arg0->f7) (*(volatile int *)0xA4600020) = arg0->f7;
            if (prev->f8 != arg0->f8) (*(volatile int *)0xA4600018) = arg0->f8;
        } else {
            if (prev->f5 != arg0->f5) (*(volatile int *)0xA4600024) = arg0->f5;
            if (prev->f6 != arg0->f6) (*(volatile int *)0xA460002C) = arg0->f6;
            if (prev->f7 != arg0->f7) (*(volatile int *)0xA4600030) = arg0->f7;
            if (prev->f8 != arg0->f8) (*(volatile int *)0xA4600028) = arg0->f8;
        }
        D_801342D0_func_80114470[domain] = arg0;
    }
    *arg2 = *(int *)(arg0->fC | arg1 | 0xA0000000);
    return 0;
}
