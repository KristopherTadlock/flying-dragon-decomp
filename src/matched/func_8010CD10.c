/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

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
