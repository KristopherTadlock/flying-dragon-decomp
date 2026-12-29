/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800D25C8(void) {
    unsigned char v0;
    v0 = D_8020AD64->unk2C;
    if (v0 == 0 || v0 == 5) {
        D_8020AD64->unk28 &= 0x6F;
        return;
    }
    if (((D_8020AD6C->unk104 & 0x200000) && !(D_8020AD6C->unk104 & 0x4000000)) || (D_8020AD64->unk4C != 0 && (D_8020AD64->unk4 == 0 || D_8020AD5C->unk18C >= D_8020AD5C->unk190 + 5 || (D_8020AD64->unk14 == 0x1F && D_8020AD5C->unk190 >= 10)) && D_8020AD6C->unk126 == 0)) {
        func_800D26BC(0, D_8020AD6C, &D_8020AD64);
        if (D_8020AD64->unk28 & 0x80) {
            D_8020AD64->unk28 |= 0x10;
            D_8020AD64->unk4C = 0;
        }
    }
}
