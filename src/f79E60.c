#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_8010F260(short *a) {
    int i; int x; short v; double d; double e;
    x = a[0] << 14; v = x >> 15;
    a[1] = 0x4000 - v;
    *(int *)&a[0x16] = 1;
    for (i = 0; i < 8; i++)
        a[i + 4] = 0;
    d = v / 16384.0; e = d; a[i + 4] = v; i++;
    for (; i < 16; i++) { e *= d; a[i + 4] = (short)(e * 16384.0); }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f79E60/func_8010F300.s")
