#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
f32 func_800AF910_func_80100C00(f32, f32);
void func_800DC350_func_80100C00();
f32 func_801021B0_func_80100C00(f32);
f32 func_80102420_func_80100C00(f32);
f32 func_80102590_func_80100C00(f32);
void func_80102940_func_80100C00(f32 (*)[4],f32,f32,f32,f32*,f32*,f32*);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */







void func_80100C00(s32 arg0) {
    f32 dist;
    f32 angle;
    f32 x;
    f32 y;
    f32 z;
    func_800DC350_func_80100C00(arg0, arg0 ^ 1);
    if ((D_8020AD64->unk2) != 0 && D_80208FA0 == 0) {
        x = -(D_8020AD60->unk18);
        z = (D_8020AD60->unk10);
        if (x != 0.0f || z != 0.0f) {
            dist = func_801021B0_func_80100C00(x * x + z * z);
            angle = func_800AF910_func_80100C00(z, x) * 180.0 / 3.141592653589793;
            angle = (180.0 - (D_8020AD5C->unk28)) + angle;
            if (angle < 0.0f) {
                angle += 360.0;
            }
            if (angle >= 360.0) {
                angle -= 360.0;
            }
            angle = angle * 3.141592653589793 / 180.0;
            x = func_80102420_func_80100C00(angle) * dist;
            z = func_80102590_func_80100C00(angle) * dist;
            (D_8020AD5C->unk18) += x;
            (D_8020AD5C->unk100) += (D_8020AD60->unk14);
            (D_8020AD5C->unk20) += z;
            (D_8020AD64->unkC) = (D_8020AD5C->unk18);
            (D_8020AD64->unk8) = (D_8020AD5C->unk100);
            (*((s16*)((char*)(D_8020AD64)+0x10))) = (D_8020AD5C->unk20);
        }
        (D_8020AD60->unk18) = 0.0f;
        (D_8020AD60->unk10) = (D_8020AD60->unk14) = (D_8020AD60->unk18);
    }
    func_80102940_func_80100C00(D_8013F808, (D_8020AD5C->unk18), (D_8020AD5C->unk100), (D_8020AD5C->unk20), &x, &y, &z);
    (D_8020AD5C->unk174) = x;
    (D_8020AD5C->unk176) = y;
    (D_8020AD5C->unk178) = z;
}
