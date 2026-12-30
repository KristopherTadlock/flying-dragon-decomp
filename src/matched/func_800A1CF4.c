/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void gameUpdateStateChecksum(unsigned char *p) {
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
