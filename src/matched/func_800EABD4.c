/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800EABD4(void) {
    D_8020AD64->unk29 &= 0x7F;
    D_8020AD5C->unk188 = D_8020AD64->unk4 | 0x8000;
}
