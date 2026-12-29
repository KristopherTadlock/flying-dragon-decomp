/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

/* 0x10 bytes are two empty functions back to back (jr $ra; nop twice);
   splat merged them. As a single function this is 3 byte diffs (zero padding). */
void func_80109830(void) {}
void func_80109838(void) {}
