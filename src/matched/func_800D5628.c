/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

float func_800CE1E0(float, float);
void func_800D59E8(int);
void func_800D5628(void) {
    int x;
    if (func_800CE1E0(D_8020AD5C->unk28, D_8020AD5C->unk170) > D_80136098) {
        if (D_8020AD5C->unk124 != 3 && D_8020AD5C->unk124 != 4) {
            if (!(D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0)) {
                D_8020AD64->unk36 = 0x1F;
                D_8020AD64->unk28 |= 0x88;
                return;
            }
        }
    }
    if (D_8020AD64->unk14 == 0x16 && D_8020AD5C->unk190 >= 2) {
        if (D_8020C0F4 == 0) {
            if (D_8020FED4 != 0) {
                x = D_801305B4[D_8020C0C0];
            } else {
                x = D_801305A0[D_8020C0C0];
            }
            func_800D59E8(x);
            D_8020C0F0 = 0;
            if (D_8020FED4 != 0) {
                D_8020C0F4 = 0x1E;
            } else {
                D_8020C0F4 = 0x3C;
            }
            return;
        } else {
            D_8020C0F4--;
            return;
        }
    }
    D_8020AD64->unk36 = 0x30;
    D_8020AD64->unk28 |= 0x88;
}
