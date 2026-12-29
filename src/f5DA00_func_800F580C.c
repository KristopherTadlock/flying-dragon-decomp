#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800F53E0_func_800F580C();

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800F580C(void) {
    f32 a;
    f32 b;
    f32 diff;
    a = D_8020AD5C->unk28;
    b = 180.0 - D_8020AD5C->unk170;
    if (a < 0.0) {
        a += 360.0;
    }
    if (b < 0.0) {
        b += 360.0;
    }
    diff = a - b;
    if (diff < 0.0) {
        diff += 360.0;
    }
    if (diff < 90.0) {
        if (diff > 30.0) {
            D_8020AD5C->unk28 -= 30.0;
        }
    } else if (diff < 180.0) {
        if (180.0 - diff > 30.0) {
            D_8020AD5C->unk28 += 30.0;
        }
    } else if (diff < 270.0) {
        if (diff - 180.0 > 30.0) {
            D_8020AD5C->unk28 -= 30.0;
        }
    } else if (360.0 - diff > 30.0) {
        D_8020AD5C->unk28 += 30.0;
    }
    if (D_8020AD5C->unk28 < 0.0) {
        D_8020AD5C->unk28 += 360.0;
    }
    if (D_8020AD5C->unk28 >= 360.0) {
        D_8020AD5C->unk28 -= 360.0;
    }
    func_800F53E0_func_800F580C(D_8020AD5C, D_8020AD64);
}
