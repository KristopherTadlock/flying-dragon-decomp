#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
f32 func_800AF910_func_800F90A4(f32, f32);
f32 func_801021B0_func_800F90A4(f32);
f32 func_80102420_func_800F90A4(f32);
f32 func_80102590_func_800F90A4(f32);

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

   
void func_800F90A4(f32 arg0, f32 arg1, f32 arg2) {
    f32 dist;
    f32 ang;
    dist = func_801021B0_func_800F90A4(arg0 * arg0 + arg2 * arg2);
    ang = func_800AF910_func_800F90A4(arg2, arg0) * 180.0 / 3.141592653589793;
    ang = 180.0 - D_8020AD5C->unk28 + ang;
    if (ang < 0.0) {
        ang += 360.0;
    }
    if (ang >= 360.0) {
        ang -= 360.0;
    }
    ang = ang * 3.141592653589793 / 180.0;
    if (D_8020FED4 == 0 || (D_8020AD64->unk38 != 0x17 && D_8020AD64->unk38 != 0x39 && D_8020AD64->unk38 != 0x3F && D_8020AD64->unk38 != 0x40)) {
        arg1 = 0.0f;
    }
    D_8020AD70->unk10 = D_8020AD70->unk14 = D_8020AD70->unk18 = D_8020AD70->unk2C = 0.0f;
    D_8020AD6C->unk18 = func_80102420_func_800F90A4(ang) * dist - D_8020AD6C->unk1B8 + D_8020AD5C->unk18;
    D_8020AD6C->unk100 = D_8020AD5C->unk100 + arg1 - D_8020AD6C->unk1C4;
    D_8020AD6C->unk20 = func_80102590_func_800F90A4(ang) * dist - D_8020AD6C->unk1C0 + D_8020AD5C->unk20;
    D_8020AD74->unk194 = D_8020AD6C->unk1B8;
    D_8020AD74->unk198 = D_8020AD6C->unk1C4;
    D_8020AD74->unk19C = D_8020AD6C->unk1C0;
    D_8020AD6C->unk1B8 = D_8020AD6C->unk1BC = D_8020AD6C->unk1C0 = 0.0f;
    D_8020AD74->unk2D = 1;
}
