/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800ED978();
void func_800E500C(void) {
    if (D_8020AD5C->unk190 == 0x19 || D_8020AD5C->unk190 == 0x1F || D_8020AD5C->unk190 == 0x25) {
        if (D_8020FED4 != 0) {
            func_800ED978(0x96);
        } else {
            func_800ED978(0x9C);
        }
    }
}
