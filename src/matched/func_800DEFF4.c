/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800DEFF4(void) {
    short v;
    if (D_8020FED4 != 0 && !(D_8020AD60->unkA3 & 0x40) && D_8020AD64->unk4 < 0xA) {
        if (D_80136410 < (double)func_800F5500(D_8020AD5C->unk28, D_8020AD5C->unk170)) {
            D_8020AD64->unk6C += 1;
            if (D_8020AD64->unk6C >= 0) {
                v = D_8020AD64->unk4;
                if (v == 0) {
                    func_800ED978(0x1D);
                    D_8020AD64->unk6C = 0;
                    v = D_8020AD64->unk4;
                }
                if (v == 5) {
                    func_800ED978(0x1E);
                    D_8020AD64->unk6C = 0;
                }
            }
        } else {
            D_8020AD64->unk6C = 0;
        }
    }
}
