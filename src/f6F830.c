#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 osSpSetPc_func_80104C30(u32);

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int __osSpResetPc(void) {
    return osSpSetPc_func_80104C30(0);
}
