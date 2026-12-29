/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




void func_800EA34C(void) {
    unsigned char f;
    func_800E0E28();
    f = D_8020AD64->unk79;
    if (f & 1) {
        if (D_8020AD5C->unk130 != 0 && D_8020AD5C->unk130 < D_8020AD5C->unk190) {
            D_8020AD64->unk79 = f & 0xFE;
            func_800ED978(0x9C);
        }
    } else {
        if (D_8020AD5C->unk130 != 0 && D_8020AD5C->unk190 + 1 >= D_8020AD5C->unk130) {
            if (D_8020AD60->unkA3 & 0x40) {
                D_8020AD64->unk79 = f | 1;
            }
            if ((D_8020AD60->unk42 & 0x100) && func_800F286C(0x10) != 1) {
                D_8020AD64->unk79 |= 1;
            }
        }
    }
}
