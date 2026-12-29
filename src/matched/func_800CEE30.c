/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800CEE30(void) {
    int a1 = 2;
    int v0 = D_8020FEF0;
    if (v0 == 3) {
        a1 = 3;
    }
    if (D_8020AD60->unk1E0 != 0) {
        D_8020AD60->unk1E0--;
    }
    {
        if (D_8020AD5C->unk130 == D_8020AD5C->unk132) goto block_9;
        if (D_8020AD5C->unk8 == -1 || D_8020AD5C->unk190 < D_8020AD5C->unk130 - a1 ||
            D_8020AD60->unk9E == D_8020AD64->unk4) {
        block_9:
            if (D_8020AD60->unk1E0 != 0) {
                func_800CFD68(D_8020AD60->unk1D4, a1, &D_8020AD60);
                return;
            }
        }
    }
    D_8020AD60->unk1D4 |= D_8020AD60->unk1D6;
    func_800CFD68(D_8020AD60->unk1D4, a1, &D_8020AD60);
    D_8020AD60->unk9E = D_8020AD64->unk4;
    if (D_8020AD60->unk188 < 9) {
        D_8020AD60->unk188++;
    }
}
