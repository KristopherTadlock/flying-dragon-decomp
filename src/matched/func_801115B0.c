/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int __osAiFifoFull(void) {
    register int s;
    s = *(volatile int *) 0xA450000C;
    if (s & 0x80000000) {
        return 1;
    }
    return 0;
}
