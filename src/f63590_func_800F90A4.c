#include "common.h"









typedef struct { char pad[0x18]; f32 f18; char pad2[4]; f32 f20; char pad3[4]; f32 f28; char pad4[0xD4]; f32 f100; } P_func_800F90A4;
typedef struct { char pad[0x38]; u8 f38; } Q_func_800F90A4;
typedef struct { char pad[0x18]; f32 f18; char pad2[4]; f32 f20; char pad3[0xDC]; f32 f100; char pad4[0xB4]; f32 f1B8; f32 f1BC; f32 f1C0; f32 f1C4; } R_func_800F90A4;
typedef struct { char pad[0x10]; f32 f10; f32 f14; f32 f18; char pad2[0x10]; f32 f2C; } S_func_800F90A4;
typedef struct { char pad[0x2D]; u8 f2D; char pad2[0x166]; f32 f194; f32 f198; f32 f19C; } T_func_800F90A4;
extern P_func_800F90A4 *D_8020AD5C_func_800F90A4; extern Q_func_800F90A4 *D_8020AD64_func_800F90A4; extern R_func_800F90A4 *D_8020AD6C_func_800F90A4; extern S_func_800F90A4 *D_8020AD70_func_800F90A4; extern T_func_800F90A4 *D_8020AD74_func_800F90A4;
extern s32 D_8020FED4_func_800F90A4;
f32 func_801021B0(f32); f32 func_800AF910(f32, f32); f32 func_80102420(f32); f32 func_80102590(f32);
void func_800F90A4(f32 arg0, f32 arg1, f32 arg2) {
    f32 dist;
    f32 ang;
    dist = func_801021B0(arg0 * arg0 + arg2 * arg2);
    ang = func_800AF910(arg2, arg0) * 180.0 / 3.141592653589793;
    ang = 180.0 - D_8020AD5C_func_800F90A4->f28 + ang;
    if (ang < 0.0) {
        ang += 360.0;
    }
    if (ang >= 360.0) {
        ang -= 360.0;
    }
    ang = ang * 3.141592653589793 / 180.0;
    if (D_8020FED4_func_800F90A4 == 0 || (D_8020AD64_func_800F90A4->f38 != 0x17 && D_8020AD64_func_800F90A4->f38 != 0x39 && D_8020AD64_func_800F90A4->f38 != 0x3F && D_8020AD64_func_800F90A4->f38 != 0x40)) {
        arg1 = 0.0f;
    }
    D_8020AD70_func_800F90A4->f10 = D_8020AD70_func_800F90A4->f14 = D_8020AD70_func_800F90A4->f18 = D_8020AD70_func_800F90A4->f2C = 0.0f;
    D_8020AD6C_func_800F90A4->f18 = func_80102420(ang) * dist - D_8020AD6C_func_800F90A4->f1B8 + D_8020AD5C_func_800F90A4->f18;
    D_8020AD6C_func_800F90A4->f100 = D_8020AD5C_func_800F90A4->f100 + arg1 - D_8020AD6C_func_800F90A4->f1C4;
    D_8020AD6C_func_800F90A4->f20 = func_80102590(ang) * dist - D_8020AD6C_func_800F90A4->f1C0 + D_8020AD5C_func_800F90A4->f20;
    D_8020AD74_func_800F90A4->f194 = D_8020AD6C_func_800F90A4->f1B8;
    D_8020AD74_func_800F90A4->f198 = D_8020AD6C_func_800F90A4->f1C4;
    D_8020AD74_func_800F90A4->f19C = D_8020AD6C_func_800F90A4->f1C0;
    D_8020AD6C_func_800F90A4->f1B8 = D_8020AD6C_func_800F90A4->f1BC = D_8020AD6C_func_800F90A4->f1C0 = 0.0f;
    D_8020AD74_func_800F90A4->f2D = 1;
}
