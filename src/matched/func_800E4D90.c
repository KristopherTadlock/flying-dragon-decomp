/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800E4D90(void) {
    float fv0;
    int v;
    fv0 = func_800F5500(D_8020AD5C->unk28, D_8020AD5C->unk170);
    v = D_8020AD60->unk44;
    if (v & 0x10) {
        if (!(D_8020AD64->unk26 & 0x80)) {
            if (!(v & 0xC0)) {
                goto block13;
            } else if (v & 0x80) {
                goto block15;
            } else {
                goto block14;
            }
        } else {
            if (!(v & 0xC0)) {
                goto block13;
            } else if (!(v & 0x80)) {
                goto block15;
            } else {
                goto block14;
            }
        }
block15:
        if (D_8020AD64->unk4 == 0xF) {
            return;
        }
        v = 0xF;
        goto store;
block13:
        v = 0xD;
        goto store;
block14:
        v = 0xE;
        if (D_80136530 < fv0 && D_8020AD64->unk4 == 0xE) {
            return;
        }
store:
        D_8020AD5C->unk188 = v | 0x8000;
    }
}
