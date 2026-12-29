/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800F33E0(void);
void func_800D7998(void) {
    if (D_8020AD74->unk14 == 0xA || D_8020AD74->unk14 == 0xB) {
        if (D_8020AD64->unk18C != 0) {
            if (D_8020AD64->unk40B != 0) {
                if (D_8020AD64->unk408 < 0x10) {
                    D_8020AD64->unk408++;
                }
                D_8020AD64->unk40B = 0;
            } else {
                D_8020AD64->unk404 = D_8020AD64->unk4;
                D_8020AD64->unk408 = 1;
            }
        }
        if (!(D_8020AD64->unk79 & 8)) {
            D_8020AD74->unk1A8 += D_8020AD70->unk84;
            if (D_8020AD74->unk1AC < 0x64) {
                D_8020AD74->unk1AC++;
            }
            if (D_8020AD74->unk1AC >= 0xA) {
                func_800F33E0();
            }
        }
    } else {
        D_8020AD74->unk1A8 = D_8020AD70->unk84;
        D_8020AD74->unk1AC = 1;
    }
}
