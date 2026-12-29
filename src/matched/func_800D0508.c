/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



s32 func_800D0508(void) {
    if ((D_8020C050 == 0) && !(D_8020AD64->unk35 & 0xC)) {
        func_800D055C();
        return;
    }
    func_800D07A0();
}
