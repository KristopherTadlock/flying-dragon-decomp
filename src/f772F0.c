#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

/* osSpSetStatus (osSpSetStatus): Write the SP status register. */
s32 osSpSetStatus(unsigned int arg0) { *(volatile unsigned int *)0xA4040010 = arg0; }
