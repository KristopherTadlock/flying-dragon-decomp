/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800CF1EC(s8 arg0) {
    if (arg0 == 0) {
        if (D_8020AD64->unk4 == 0) {
            D_8020AD60->unk188 = 1;
        }
    } else if (D_8020AD64->unk4 == 5) {
        D_8020AD60->unk188 = 1;
    }
    if (D_8020FED4 == 0 && D_8020AD60->unkC == 0x190) goto end;
    {
        func_800D1D1C();
        if (D_8020AD64->unk28 & 0x80) {
            D_8020AD60->unk1A4 = D_8020AD64->unk36;
            func_800CE624();
            if (D_8020AD60->unk188 != 9) {
                D_8020AD60->unk188 = 1;
            }
        }
    }
    end:
    if (arg0 == 0) {
        D_8020AD60->unk1AA = D_8020AD60->unk1AA;
    } else {
        D_8020AD60->unk1AA |= 0x20;
    }
}
