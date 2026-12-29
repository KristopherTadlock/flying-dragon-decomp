/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

extern void func_800DC350();
extern void func_800E903C(void);
extern s32 func_800F1F90(void);
extern void func_800ED978(s32);
extern void func_800E1628(void);
void func_800E933C(void) {
    if (((D_8020AD64->unk4A) & 4) == 0 && (D_8020AD5C->unk8) != 0) {
        (D_8020AD5C->unk258) = (D_8020AD5C->unk28);
        (D_8020AD64->unk4A) |= 4;
    }
    (D_8020AD64->unk35) |= 8;
    (D_8020AD5C->unk104) |= 0x40000;
    if ((D_8020AD64->unk2D) != 0) {
        (D_8020AD5C->unk18) += (D_8020AD64->unk194);
        (D_8020AD5C->unk100) += (D_8020AD64->unk198);
        (D_8020AD5C->unk20) += (D_8020AD64->unk19C);
        (D_8020AD64->unk194) = (D_8020AD64->unk198) = (D_8020AD64->unk19C) = 0.0f;
        (D_8020AD64->unk2D) = 0;
    }
    (D_8020AD64->unk19) &= 0xDF;
    (D_8020AD64->unk25) &= 0xE7;
    (*((s16*)((char*)(D_8020AD60)+0x3E))) = 0;
    func_800DC350(D_8020AE9C, (D_8020AD64->unk37));
    (D_8020AD64->unk38) = (D_8020AD74->unk38);
    if (((D_8020AD5C->unk104) & 0x100000) != 0) {
        func_800E903C();
    }
    if (((D_8020AD68->unk118)[(D_8020AD64->unk4)] & 0x10) != 0) {
        if (D_8020FED4 != 0 &&
            (((D_8020AD64->unk4) == 0xC2 && (D_8020AD5C->unk190) < 50) ||
             ((D_8020AD64->unk4) == 0xE4 && (D_8020AD5C->unk190) < 40) ||
             ((D_8020AD64->unk4) == 0xEE && (D_8020AD5C->unk190) < 40) ||
             ((D_8020AD64->unk4) == 0xF4 && (D_8020AD5C->unk190) < 40) ||
             ((D_8020AD64->unk4) == 0xFB && (D_8020AD5C->unk190) < 50))) {
            goto check;
        }
        if ((D_8020AD5C->unk4) == 17 && ((D_8020AD64->unk4) == 0xDD || (D_8020AD64->unk4) == 0xE6)) {
            (D_8020AD5C->unk104) |= 0x1000;
        }
        if (func_800F1F90() == 1) {
            if (((D_8020AD68->unk118)[(D_8020AD64->unk4)] & 0x20) != 0) {
                (D_8020AD5C->unk104) |= 0x100000;
                (D_8020AD74->unk4A) |= 8;
                (D_8020AD60->unk6) |= 1;
                func_800E903C();
                (D_8020AD74->unk4A) &= 0xF7;
            }
            if (((D_8020AD5C->unk188) & 0x3FFF) != 0x3FFF) {
                func_800ED978((D_8020AD5C->unk188) & 0x3FFF);
            }
            return;
        }
    }
check:
    if ((D_8020AD5C->unk190) + 1 == (D_8020AD5C->unk18C) && ((D_8020AD64->unk4A) & 4) != 0) {
        if ((D_8020AD64->unk4) == 0xF5) {
            if (((D_8020AD5C->unk28) = (D_8020AD5C->unk258) + 180.0f) >= 360.0f) {
                (D_8020AD5C->unk28) -= 360.0f;
            }
            (D_8020AD64->unk26) ^= 0x80;
            func_800E1628();
            (D_8020AD64->unk4A) &= 0xFB;
            if (((D_8020AD64->unk7D) & 0x80) != 0) {
                (D_8020AD64->unk26) ^= 0x80;
                (D_8020AD5C->unk28) += 180.0f;
                if ((D_8020AD5C->unk28) >= 360.0f) {
                    (D_8020AD5C->unk28) -= 360.0f;
                }
                (D_8020AD64->unk7D) &= 0x7F;
            }
        }
    }
    if ((D_8020AD5C->unk8) != -1 && (D_8020AD5C->unk18C) == (D_8020AD5C->unk190) + 1) {
        (D_8020AD64->unk35) &= 0xF3;
        (D_8020AD74->unk35) &= 0xF3;
        (D_8020AD64->unk4A) &= 0xF7;
        (D_8020AD74->unk4A) &= 0xF7;
        (D_8020AD5C->unk104) &= ~0x40000;
    } else {
        (D_8020AD64->unk8A) = (D_8020AD64->unk4);
        (D_8020AD64->unk94) = (s32)(D_8020AD5C->unk28);
    }
}
