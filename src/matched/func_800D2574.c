/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800D2574(void) {
    if (D_8020AD60->unkA3 & 0x40) {
        if ((D_8020AD5C->unk188 & 0x7FFF) == 0) {
            D_8020AD64->unk4C = 1;
            D_8020AD60->unk188 = 0;
        }
    }
}
