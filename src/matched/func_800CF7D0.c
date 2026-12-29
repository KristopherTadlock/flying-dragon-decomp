/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

float func_800CE1E0(float, float);
void func_800CE624();
void func_800D1CFC();
void func_800DE5E0();
void func_800DED20();
void func_800CFD68();
void func_800CF7D0(void) {
    if (D_8020AD64->unk4 == 0 || D_8020AD5C->unk190 + 5 >= D_8020AD5C->unk18C) {
        if (D_80135DE8 < (double)func_800CE1E0(D_8020AD5C->unk28, D_8020AD5C->unk170) && (D_8020FED8 != 1 || D_8020C104 != 0 || D_8020C080 >= 2)) {
            D_8020AD64->unk36 = 0x38;
            D_8020AD60->unk1A4 = D_8020AD64->unk36;
            func_800CE624(&D_8020AD60);
            D_8020AD60->unk188 = 1;
            func_800D1CFC(&D_8020AD60);
            func_800DE5E0();
            func_800DED20();
            return;
        }
        func_800CFD68(0x80);
        D_8020AD60->unk87 = 0;
        if (D_8020AD60->unk188 < 9) {
            D_8020AD60->unk188++;
        }
        D_8020AD60->unk4 = 0;
        D_8020AD60->unk3 = D_8020AD60->unk4;
    }
}
