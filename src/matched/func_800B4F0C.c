/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




void func_800B4F0C(void) {
    if (D_8020C104 == 0 && D_8020FED8 == 2) {
        if (D_8013FA0C == 0) {
            func_800B3F88(0xD, 1, 0x19);
            func_800B3CD0(0xD, 4, 2, D_8020FFF8, 2);
        } else {
            func_800B3F88(0xD, 8, 0x1B);
            func_800B3CD0(0xD, 0xB, 1, D_8020FFF8, 2);
        }
    }
}
