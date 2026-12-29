/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_80114250(void) {
    register int s;
    s = *(volatile unsigned int *)0xA4800018;
    if (s & 3) {
        return 1;
    }
    return 0;
}
