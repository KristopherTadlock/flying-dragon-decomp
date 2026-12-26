#include "common.h"

extern int osRomBase;
int func_8010CD10(int a0, int *a1) {
    register int s;
    s = *(volatile int *)0xA4600010;
    while (s & 3) {
        s = *(volatile int *)0xA4600010;
    }
    *a1 = *(int *)((osRomBase | a0) | 0xA0000000);
    return 0;
}
