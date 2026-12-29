/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

float func_800CE1E0(float, float);
void func_800D59E8(int, int *);

void func_800D54D0(void) {
    int v;
    if (D_8020C0F4 == 0) {
        if (D_8020AD64->unk14 == 0 && D_8020AD5C->unk190 >= 2) {
            if (D_80136090 < (double)func_800CE1E0(D_8020AD5C->unk28, D_8020AD5C->unk170)) {
                if (D_8020AD5C->unk124 != 3 && D_8020AD5C->unk124 != 4 &&
                    (D_8020FED8 != 1 || D_8020C104 != 0 || D_8020C2E4 == 0)) {
                    D_8020AD64->unk36 = 0x1F;
                    D_8020AD64->unk28 |= 0x88;
                    return;
                }
            }
            if (D_8020C0F0 & 1) {
                v = 0x17;
            } else {
                v = 0x1E;
            }
            D_8020C0F0++;
            if (D_8020FED4 != 0) {
                D_8020C0F4 = 0x1E;
            } else {
                D_8020C0F4 = 0x3C;
            }
            func_800D59E8(v, &D_8020C0F0);
        }
    } else {
        D_8020C0F4--;
    }
}
