/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800DC16C(unsigned short *a, unsigned short b, unsigned short c, unsigned short *d, unsigned short e) {
    int i;
    a[0] = b;
    a[1] = c;
    for (i = 0; i < 6; i++) {
        a[i + 2] = d[i];
    }
    a[8] = e;
}
