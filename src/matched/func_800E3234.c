/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




void func_800E3234(void) {
    D_8020AD60->unk20 = (f32)((f64)D_8020AD60->unk20 / 6.0);
    D_8020AD60->unk18 += D_8020AD60->unk20;
    if ((*((u32*)&(D_8020AD5C->unk104))) >> 30) {
        if (D_8020FED4 != 0) {
            D_8020AD64->unk410 = 0x14;
        } else {
            D_8020AD64->unk410 = 0x28;
        }
    }
    if (D_8020FED4 != 0 && D_8020AD64->unk14 == 0xB && D_8020AD64->unk1A4 != 0 && (D_8020AD60->unk45 & 0x40) && func_800F2990() != 1) {
        if (!(D_8020FED8 == 1 && D_8020C104 == 0)) {
            D_8020AD64->unk1A4--;
        }
        func_800ED978(0x135);
    } else if (func_800F1F90() == 1) {
        func_800ED978(D_8020AD5C->unk188 & 0x3FFF);
    }
}
