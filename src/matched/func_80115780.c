/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void __alCopyBytes(unsigned char *s, unsigned char *d, int n) {
    unsigned char *p = s, *q = d;
    int i;
    for (i = 0; i < n; i++) {
        *q++ = *p++;
    }
}
