/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

  
void func_800CEB18(void) {
    if (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C080 < 2 && D_8020C0C0 == 3) {
        D_8020AD60->unk1AA = 0x4020;
        return;
    }
    if (D_8020AD60->unk1D8 == 0) {
        if (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C080 != 2) {
            D_8020AD60->unk1AA = 0x20;
            if (D_8020AD60->unk188 < 9) D_8020AD60->unk188++;
            goto done;
        } else {
            func_800D1D1C(&D_8020AD60, D_8020FED8);
            if (D_8020AD64->unk28 & 0x80) {
                D_8020AD60->unk1A4 = D_8020AD64->unk36;
                func_800CE624(&D_8020AD60);
                if (D_8020AD60->unk188 != 9) D_8020AD60->unk188 = 1;
            }
            goto done;
        }
    }
    if (D_8020AD60->unk1D8 != 0xFF) {
        D_8020AD60->unk1D8--;
    } else {
        func_800D1D1C(&D_8020AD60, D_8020FED8);
        if (D_8020AD64->unk28 & 0x80) {
            D_8020AD60->unk1A4 = D_8020AD64->unk36;
            func_800CE624(&D_8020AD60);
            if (D_8020AD60->unk188 != 9) D_8020AD60->unk188 = 1;
        }
    }
    if (D_8020AD60->unk1D8 != 0 || !(D_8020AD6C->unk104 & 0x200000) || (D_8020AD6C->unk104 & 0x4000000)) {
        D_8020AD60->unk1AA = 0x20;
        goto done;
    } else {
        D_8020AD60->unk1AA = 0x20;
        if (D_8020AD60->unk188 < 9) D_8020AD60->unk188++;
        return;
    }
done:
    func_800CFD68(D_8020AD60->unk1D4);
}
