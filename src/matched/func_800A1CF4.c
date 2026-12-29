/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800A1CF4(unsigned char *p) {
    int sum;
    int i;
    unsigned char *q;
    q = p + 4;
    sum = 0;
    for (i = 4; i < 0x5D28; i++) {
        sum += *q++;
    }
    *(int *)p = sum;
}
