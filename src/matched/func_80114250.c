/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_80114250(void) {
    register int s;
    s = *(volatile unsigned int *)0xA4800018;
    if (s & 3) {
        return 1;
    }
    return 0;
}
