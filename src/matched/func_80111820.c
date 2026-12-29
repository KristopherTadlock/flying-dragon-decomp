/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_801021C0(int);
void func_80107D70(void *);
void func_80107DA0(void *, void *);
void func_80115780(void *, void *, int);

int func_80111820(char *a0, short *a1) {
    char *s0; int ret; int v;
    v = func_801021C0(1);
    s0 = (char *)(*((void**)((char*)(a0)+0x8)));
    if (s0 != 0) {
        func_80107D70(s0);
        func_80115780(((char*)((char*)(s0)+0xC)), a1, 0x10);
        func_80107DA0(s0, a0);
        ret = (*((s32*)((char*)(s0)+0x8)));
    } else {
        *a1 = -1;
        ret = 0;
    }
    func_801021C0(v);
    return ret;
}
