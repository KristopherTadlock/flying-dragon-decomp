/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800CFD68(int a0) {
    if (a0 & 0xC0) {
        if (D_80135E28 < func_800CE1E0(D_8020AD5C->unk28, D_8020AD5C->unk170)) {
            a0 = (a0 & 0xFF3F) | 0x40;
            D_8020AD60->unk1A8 = 0;
        }
    }
    if (!(D_8020AD64->unk26 & 0x80)) {
        if (a0 & 0xC0) {
            a0 ^= 0xC0;
        }
    }
    D_8020AD60->unk1AA = a0;
}
