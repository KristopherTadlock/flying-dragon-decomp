#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

/* osSpGetStatus (osSpGetStatus): Read the SP status register. */
int osSpGetStatus(void) {
    return *(volatile int *)0xA4040010;
}
