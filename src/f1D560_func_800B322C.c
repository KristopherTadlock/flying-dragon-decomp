#include "common.h"

extern unsigned char *D_80208FB4_func_800B322C;
void func_800B2ED4_func_800B322C();
void func_800B3A0C_func_800B322C();
void func_800B32EC_func_800B322C();
void func_800B3B04_func_800B322C();
void func_800B33E0_func_800B322C();
unsigned char func_800B2FC8();
void func_800B3508_func_800B322C();
int func_800B322C(void) {
    unsigned char c;
    unsigned char d;
    c = *D_80208FB4_func_800B322C;
    switch (c) {
    case 0:
        func_800B2ED4_func_800B322C(D_80208FB4_func_800B322C, &c, &d);
        func_800B3A0C_func_800B322C(d);
        break;
    case 1:
        func_800B32EC_func_800B322C();
        break;
    case 2:
        func_800B3B04_func_800B322C();
        break;
    case 3:
        func_800B33E0_func_800B322C();
        c = func_800B2FC8(D_80208FB4_func_800B322C);
        break;
    case 4:
        func_800B3508_func_800B322C();
        break;
    }
    if (c == 0x63) {
        return c;
    }
    return 0;
}
