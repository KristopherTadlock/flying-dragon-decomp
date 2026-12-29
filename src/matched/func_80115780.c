/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_80115780(unsigned char *s, unsigned char *d, int n) {
    unsigned char *p = s, *q = d;
    int i;
    for (i = 0; i < n; i++) {
        *q++ = *p++;
    }
}
