/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void osSpTaskStartGo(int arg0) {
 if (osSpDmaBusy() != 0) { do { } while (osSpDmaBusy() != 0); }
 osSpSetStatus(0x125);
}
