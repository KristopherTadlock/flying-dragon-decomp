/* Converted wave176 w1 proposal (needs b780-unk42-s16): local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



int func_800FC374(void) {
    int r;
    r = 0;
    if (D_8020FED4 != 0) {
        if (D_8020AD64->unk14 == 0xF && !(D_8020AD64->unk4A & 0x10)) return 0;
    } else {
        if (D_8020AD64->unk14 == 0xF && !(D_8020AD64->unk4A & 0x10) && !(D_8020AD5C->unk104 & 0x2000000)) return 0;
    }
    if (D_8020AD64->unk25 & 0x20) {
        D_8020AD64->unk4A &= 0xED;
        D_8020AD64->unk78 &= 7;
        D_8020AD64->unk79 &= 0xD8;
        D_8020AD64->unk7A &= 0xFE;
        if (D_8020AD64->unk14 == 0x22 || D_8020AD64->unk14 == 0x23) D_801224A8 = 0;
        if (D_801224A8 == D_8020AEA0 + 1) func_800E83B4(&D_8020AD64);
        if (!(D_8020AD64->unk49 & 4)) {
            if (D_8020AD64->unk30 != 0) D_8020AD60->unk76 |= 1;
            func_800FC52C(&D_8020AD64);
            D_8020AD64->s_unk42.unk42 = 1;
            r = 1;
        }
    }
    D_8020AD64->unk25 &= 0x5F;
    D_8020AD64->unk49 &= 0xFB;
    return r;
}
