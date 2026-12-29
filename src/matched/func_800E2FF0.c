/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800D2574();
s32 func_800E696C();
s32 func_800F2990();
void func_800ED978();
void func_800E2FF0(void) {
    D_8020AD60->unk20 = D_8020AD60->unk20 / 6.0;
    D_8020AD60->unk18 += D_8020AD60->unk20;
    if (D_8020AD5C->unk104 & 0xC0000000) {
        if (D_8020FED4 != 0) {
            D_8020AD64->unk410 = 0x14;
        } else {
            D_8020AD64->unk410 = 0x28;
        }
        func_800D2574();
    }
    D_8020AD64->unk29 &= 0x77;
    D_8020AD5C->unk104 &= ~0x40000;
    if (D_8020AD64->unk4 != 0x4E && D_8020AD64->unk4 != 0x4F &&
        D_8020AD64->unk4 != 0xB0 && D_8020AD64->unk4 != 0x131 &&
        D_8020AD64->unk4 != 0x132 && D_8020AD64->unk4 != 0x133 &&
        D_8020AD64->unk4 != 0x138 && D_8020AD64->unk4 != 0x139 &&
        D_8020AD64->unk4 != 0x13A && D_8020AD64->unk4 != 0x13B &&
        D_8020AD5C->unk190 + 5 >= D_8020AD5C->unk18C &&
        !((D_8020AD60->unkA3 & 0x40) && D_8020C2E4 != 0)) {
        if (func_800E696C() == 1) {
            return;
        }
    }
    if (D_8020FED4 == 0) {
        return;
    }
    if (D_8020AD64->unk4 == 0x143) {
        return;
    }
    if (D_8020AD64->unk4 == 0) {
        return;
    }
    if (D_8020AD64->unk1A4 == 0) {
        return;
    }
    if ((D_8020AD60->unk45 & 0x40) == 0) {
        return;
    }
    if (func_800F2990() == 1) {
        return;
    }
    if (!(D_8020FED8 == 1 && D_8020C104 == 0)) {
        D_8020AD64->unk1A4--;
    }
    func_800ED978(0x135);
}
