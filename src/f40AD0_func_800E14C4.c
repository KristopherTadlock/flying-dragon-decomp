#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800ED978_func_800E14C4(short, Struct_8020B780 **);
void func_800E14C4(void) {
    float fv0;
    short a0;
    int v1;
    if (!((D_8020AD64->unk4A) & 4) && (D_8020AD5C->unk8) != 0) {
        (D_8020AD5C->unk258) = (D_8020AD5C->unk28);
        (D_8020AD64->unk4A) |= 4;
    }
    if ((v1 = (D_8020AD5C->unk18C) - 1) == (D_8020AD5C->unk190) && ((D_8020AD64->unk4A) & 4)) {
        (D_8020AD5C->unk258) += 180.0;
        if ((D_8020AD5C->unk258) < 0.0f) {
            (D_8020AD5C->unk258) += 360.0;
        }
        if (360.0 <= (D_8020AD5C->unk258)) {
            (D_8020AD5C->unk258) -= 360.0;
        }
        (D_8020AD5C->unk28) = (D_8020AD5C->unk258);
        (D_8020AD64->unk4A) &= 0xFB;
        a0 = (D_8020AD64->unk90);
        if (a0 != 0) {
            func_800ED978_func_800E14C4(a0, &D_8020AD64);
            (D_8020AD64->unk90) = 0;
        }
    }
}
