#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_8010B270(void *, int);
int func_80104C50(void *);
void func_80102260(void *, int);
int func_8010DA00(int a0, void *a1) {
    if (*(volatile int*)0xA4800018 & 3) return -1;
    if (a0 == 1) func_8010B270(a1, 0x40);
    *(volatile int*)0xA4800000 = func_80104C50(a1);
    if (a0 == 0) *(volatile int*)0xA4800004 = 0x1FC007C0;
    else *(volatile int*)0xA4800010 = 0x1FC007C0;
    if (a0 == 0) func_80102260(a1, 0x40);
    return 0;
}
