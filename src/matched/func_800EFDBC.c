/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


s32 func_800EFDBC(s32 arg0, u16 arg1, u16 arg2, s32 arg3) {
    if (D_8020AD64->unk0 != 0) {
        return 0;
    }
    if (func_800ED978(arg1) == 0) {
        return 0;
    }
    D_8020AD60->unk7 = arg2;
    D_8020AD64->unk49 |= 0x20;
    return 1;
}
