#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 osSpSetStatus_func_801045F0(u32);

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int osSpTaskYield(void) { return osSpSetStatus_func_801045F0(0x400); }
