/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800E500C(void) {
    if (D_8020AD5C->unk190 == 0x19 || D_8020AD5C->unk190 == 0x1F || D_8020AD5C->unk190 == 0x25) {
        if (D_8020FED4 != 0) {
            func_800ED978(0x96);
        } else {
            func_800ED978(0x9C);
        }
    }
}
