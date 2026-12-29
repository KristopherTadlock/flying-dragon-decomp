/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




void func_800E85CC(void) {
    if (D_8020AD5C->unk4 == 0xB && D_8020AD64->unk4 == 0x6F) {
        func_800E8080();
    } else {
        func_800E0E28();
    }
    func_800E8744();
    if (D_8020AD5C->unk4 != 0x12 || D_8020AD64->unk4 != 0x70) {
        D_8020AD5C->unk104 &= ~0x40000;
        D_8020AD5C->unk104 |= 0x80000;
    } else {
        D_8020AD5C->unk104 |= 0x40000;
        D_8020AD5C->unk104 &= ~0x80000;
    }
    if (D_8020AD5C->unk8 == -1 || D_8020AD5C->unk18C == D_8020AD5C->unk190 + 1) {
        D_801224A8 = 0;
    }
}
