#include "common.h"



extern u8 D_80134300_func_80108520;
int func_801115B0(void);
int func_80104C50(void *);
int func_80108520(void *a0, int a1) {
    void *p;
    p = a0;
    if (D_80134300_func_80108520) p = (char*)a0 - 0x2000;
    if ((((int)a0 + a1) & 0x1FFF) == 0) D_80134300_func_80108520 = 1; else D_80134300_func_80108520 = 0;
    if (func_801115B0()) return -1;
    *(volatile int*)0xA4500000 = func_80104C50(p);
    *(volatile int*)0xA4500004 = a1;
    return 0;
}
