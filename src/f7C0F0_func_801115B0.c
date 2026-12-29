#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_801115B0(void) {
    register int s;
    s = *(volatile int *) 0xA450000C;
    if (s & 0x80000000) {
        return 1;
    }
    return 0;
}
