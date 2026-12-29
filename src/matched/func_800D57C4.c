/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800D57C4(void) {
    u8 a1;
    u8 *p;
    p = (u8 *)((*((s32*)((char*)(D_8020AD68)+0x34))) + D_8020C0C0);
    a1 = *p;
    if (func_800CE1E0((D_8020AD5C->unk28), (D_8020AD5C->unk170)) > D_801360A0) {
        if ((D_8020AD5C->unk124) != 3 && (D_8020AD5C->unk124) != 4) {
            if (!(D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0)) {
                (D_8020AD64->unk36) = 0x1F;
                (D_8020AD64->unk28) |= 0x88;
                return;
            }
        }
    }
    if (a1 == D_801305C4[(D_8020AD5C->unk4)]) {
        if ((D_8020AD64->unk14) == 0x16 && (D_8020AD5C->unk190) >= 2) {
            if (D_8020C0F4 == 0) {
                func_800D59E8(a1);
                D_8020C0F0 = 0;
                if (D_8020FED4 != 0) {
                    D_8020C0F4 = 0x1E;
                } else {
                    D_8020C0F4 = 0x3C;
                }
            } else {
                D_8020C0F4--;
            }
            return;
        }
        (D_8020AD64->unk36) = 0x30;
        (D_8020AD64->unk28) |= 0x88;
        return;
    }
    if ((D_8020AD64->unk14) == 0 || (D_8020AD64->unk14) == 0x16) {
        if ((D_8020AD5C->unk190) >= 2) {
            if (D_8020C0F4 == 0) {
                func_800D59E8(a1);
                D_8020C0F0 = 0;
                if (D_8020FED4 != 0) {
                    D_8020C0F4 = 0x1E;
                } else {
                    D_8020C0F4 = 0x3C;
                }
            } else {
                D_8020C0F4--;
            }
            return;
        }
    }
}
