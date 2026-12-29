/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




int func_800E6CDC(void) {
    if (func_800D6020() == 0) {
        if (D_8020AD5C->unk4 == 255 || D_8020AD5C->unk4 == 8) {
            if (D_8020AD60->s_unk43.unk43 & 0x80) {
                if (func_800F286C(0x1A) != 1) {
                    if (D_8020AD5C->unk4 == 255) {
                        func_800ED978(0x8F);
                    } else {
                        func_800ED978(0x8D);
                    }
                    return 1;
                }
            }
        }
    }
    return 0;
}
