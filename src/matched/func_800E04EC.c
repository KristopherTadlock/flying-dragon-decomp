/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


int func_800E04EC(void) {
    short a;
    short v;
    if (!(D_8020AD60->unk44 & 0x20)) {
        D_8020AD60->unk5D = 0;
        return 0;
    }
    D_8020AD60->unk5D++;
    if (D_8020AD60->unk5D <= 0) return 0;
    a = D_8020AD64->unk4;
    if (a != 0x1E && a != 0xAA) {
    v = D_8020AD64->unk14;
    if (v == 0x17 || v == 0x10) {
        if (a >= 0x120 && a < 0x124) {
            if (D_8020AD60->unk45 & 0x40) {
                func_800ED978(0xAA);
                D_8020AD64->unk4D = 4;
            } else {
                func_800ED978(3);
                D_8020AD64->unk4D = 0;
            }
        } else {
            func_800ED978(0xAA);
            D_8020AD64->unk4D = 4;
        }
    } else if (v != 0x16) {
        func_800ED978(3);
        if (D_8020AD5C->unk4 == 0xFF || D_8020AD5C->unk4 == 3 || D_8020AD5C->unk4 == 7) {
            D_8020AD60->unk27 = 1;
            D_8020AD64->unk194 = D_8020AD5C->unk1B8;
            D_8020AD64->unk198 = D_8020AD5C->unk1BC;
            D_8020AD64->unk19C = D_8020AD5C->unk1C0;
            D_8020AD5C->unk1B8 = D_8020AD5C->unk1BC = D_8020AD5C->unk1C0 = 0.0f;
        }
    }
    }
    return 1;
}
