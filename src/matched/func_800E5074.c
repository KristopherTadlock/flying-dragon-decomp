/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800E5074(void) {
    if (D_8020AD5C->unk18C < D_8020AD5C->unk190 - 1) {
        D_8020AD64->unk29 &= 0x77;
        D_8020AD5C->unk104 &= ~0x40000;
        D_8020AD5C->unk104 |= 0x80000;
    } else {
        D_8020AD5C->unk104 |= 0x40000;
        D_8020AD5C->unk104 &= ~0x80000;
    }
    if (D_8020AD5C->unk190 < 0x10) func_800F558C();
    if (D_8020AD5C->unk190 >= 2 && D_8020AD5C->unk190 < 0xD && !(D_801224A4 & 0x40000000) && D_8020AD5C->unk2B9 == 0 && !(D_8020AD5C->unk104 & 0x20000000) && D_8020FED4 != 0) {
        D_8020AD60->unk10 += 4.0;
        D_8020AD60->unk18 += 16.0;
    }
    if (D_8020AD5C->unk190 >= 0xD && D_8020AD5C->unk190 < 0x16 && !(D_801224A4 & 0x40000000) && D_8020AD5C->unk2B9 == 0 && !(D_8020AD5C->unk104 & 0x20000000) && D_8020FED4 != 0) {
        D_8020AD60->unk10 += 12.0;
        D_8020AD60->unk18 += 40.0;
    }
    if (D_8020AD5C->unk126 != 0) func_800FCFC4();
}
