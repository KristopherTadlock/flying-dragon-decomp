/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

f32 func_800CE1E0(f32, f32);
void func_800CE624();
void func_800D1CFC();
void func_800D1D1C();
void func_800DE5E0();
void func_800DED20();
void func_800CFE04(s32 arg0) {
    if (func_800CE1E0(D_8020AD5C->unk28, D_8020AD5C->unk170) > D_80135E30
        && (D_8020FE80.unk58 != 1 || D_8020C104 != 0 || D_8020C080 >= 2 || D_8020FE80.unk54 != 0)) {
        if (D_8020AD5C->unk124 != 3 && D_8020AD5C->unk124 != 4
            && (D_8020FE80.unk58 != 1 || D_8020C104 != 0 || D_8020C2E4 == 0)) {
            D_8020AD64->unk36 = 0x1F;
            D_8020AD60->unk1A4 = D_8020AD64->unk36;
            func_800CE624();
            if (D_8020AD60->unk188 != 9) {
                D_8020AD60->unk188 = 1;
            }
            func_800D1CFC();
            func_800DE5E0();
            func_800DED20();
            return;
        }
    }
    if (D_8020FE80.unk58 != 1 || D_8020C104 != 0 || D_8020C080 >= 2) {
        D_8020AD60->unk1CC = 1;
        func_800D1D1C();
        D_8020AD60->unk1CC = 0;
        if ((D_8020AD64->unk28 & 0x80) && D_8020AD60->unk1A4 != D_8020AD64->unk36) {
            D_8020AD60->unk1A4 = D_8020AD64->unk36;
            func_800CE624();
            if (D_8020AD60->unk188 != 9) {
                D_8020AD60->unk188 = 1;
            }
            return;
        }
    }
    if (D_8020AD60->unk188 != 9) {
        D_8020AD60->unk188 = 1;
    }
}
