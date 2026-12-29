/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_8010CAF0(void) {
    register int s;
    s = *(volatile int *) 0xA4040010;
    if (s & 0x1C) {
        return 1;
    }
    return 0;
}
