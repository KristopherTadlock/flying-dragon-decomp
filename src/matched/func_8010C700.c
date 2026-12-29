/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

/* osSpGetStatus (func_8010C700): Read the SP status register. */
int osSpGetStatus(void) {
    return *(volatile int *)0xA4040010;
}
