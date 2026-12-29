/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800DF2C0(int a0, float a1) {
    if (D_801224A4 * 2 < 0) {
        return;
    }
    if (D_8020AD5C->unk2B9 != 0) {
        return;
    }
    if (D_8020AD5C->unk104 * 4 < 0) {
        return;
    }
    if (a0 == 0) {
        return;
    }
    if ((unsigned int)D_8020AD5C->unk16C >= 0x230) {
        return;
    }
    if (D_8020AD64->unk26 & 0x80) {
        if (a0 & 0x80) {
            if (D_8020FED4 != 0) {
                D_8020AD60->unk18 += a1;
            } else {
                D_8020AD60->unk18 += a1 * 0.5;
            }
        } else {
            if (D_8020FED4 != 0) {
                D_8020AD60->unk18 -= a1;
            } else {
                D_8020AD60->unk18 -= a1 * 0.5;
            }
        }
    } else {
        if (a0 & 0x80) {
            if (D_8020FED4 != 0) {
                D_8020AD60->unk18 -= a1;
            } else {
                D_8020AD60->unk18 -= a1 * 0.5;
            }
        } else {
            if (D_8020FED4 != 0) {
                D_8020AD60->unk18 += a1;
            } else {
                D_8020AD60->unk18 += a1 * 0.5;
            }
        }
    }
}
