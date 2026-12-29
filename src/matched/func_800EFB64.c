/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



s32 func_800EFB64(s32 a, u16 b, s32 c1, s32 d) {
    if (func_800ED978(b) == 0) {
        return 0;
    }
    D_8020AD64->unk49 |= 0x20;
    return 1;
}
