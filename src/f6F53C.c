#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 osSpSetStatus_func_8010493C(u32);

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void osSpTaskStartGo(int arg0) {
 if (osSpDmaBusy() != 0) { do { } while (osSpDmaBusy() != 0); }
 osSpSetStatus_func_8010493C(0x125);
}
