/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




int func_800DF81C(void) {
    short v;
    int a0;
    int temp;
    int a2;
    if (D_8020AD60->unkA3 & 0x40) {
        return 0;
    }
    if (D_8020FED4 == 0) {
        v = D_8020AD64->unk4;
        if (v != 0x145 && v != 0x5D && v != 0x5E && v != 0x5F && (D_8020AD60->unk42 & 4) && D_8020AD5C->unk16C >= 0x79) {
            if ((double)func_800F5500(D_8020AD5C->unk28, D_8020AD5C->unk170) < D_80136418) {
                func_800ED978(0x145);
            }
            return 1;
        }
        if ((v == 0x145 || v == 0x5D || v == 0x5E) && !((*((s16*)&(D_8020AD60->unk44))) & 4)) {
            func_800ED978(0x5F);
            return 1;
        }
        a0 = D_8020AD60->unk42;
        if (a0 & 0x400) {
            goto block_35;
        }
        if (a0 & 8) {
            goto block_50;
        }
    }
    temp = D_8020AD60->unk40;
    a0 = temp & 1;
    a2 = temp & 2;
    if ((a0 != 0 && (D_8020AD64->unk26 & 0x80)) || (a2 != 0 && !(D_8020AD64->unk26 & 0x80))) {
        goto block_34;
    }
    if ((a0 != 0 && !(D_8020AD64->unk26 & 0x80)) || (a2 != 0 && (D_8020AD64->unk26 & 0x80))) {
        goto block_49;
    }
    if (func_800F286C(0x24, D_8020AD60, a2, &D_8020AD64) != 1) {
        if (!(D_8020AD64->unk26 & 0x80)) {
            if (((u8 *)&D_8020AD60->unk42)[0] & 0x40) {
                goto block_34;
            }
            goto block_41;
        }
        if (((u8 *)&D_8020AD60->unk42)[0] & 0x80) {
block_34:
            v = D_8020AD64->unk4;
block_35:
            if (v != 0x5E) {
                if (v == 0x145) {
                    return 0;
                }
                if (D_8020FED4 != 0) {
                    D_8020AD64->unk4A |= 2;
                }
                D_8020AD60->unk53 = 0;
                func_800ED978(0x11);
                return 1;
            }
            goto block_41;
        }
        goto block_41;
    }
block_41:
    if (func_800F286C(0x25) == 1) {
        return 0;
    }
    if (!(D_8020AD64->unk26 & 0x80)) {
        if (((u8 *)&D_8020AD60->unk42)[0] & 0x80) {
            goto block_49;
        }
        return 0;
    }
    if (!(((u8 *)&D_8020AD60->unk42)[0] & 0x40)) {
        return 0;
    }
block_49:
    v = D_8020AD64->unk4;
block_50:
    if (v == 0x12) {
        return 0;
    }
    if (v == 0x145) {
        return 0;
    }
    func_800ED978(0x12);
    return 1;
}
