/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800D59E8(u8 a) {
    D_8020AD64->unk36 = a;
    D_8020AD60->unk28 = D_8020AD64->unk36;
    D_8020AD64->unk28 = 0x80;
}
