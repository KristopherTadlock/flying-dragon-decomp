#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 osSiDmaBusy_func_8010CC60(void);

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


s32 __osSiWriteIo(u32 a0, u32 a1) {
    if (osSiDmaBusy_func_8010CC60() != 0) return -1;
    *(volatile u32 *)(a0 | 0xA0000000) = a1;
    return 0;
}
