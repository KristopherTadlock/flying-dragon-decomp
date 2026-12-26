#include "common.h"

       
typedef struct { f32 f0; char pad4[8]; s32 fC; } A_func_80099728;
typedef struct { char pad0[4]; f32 f4; f32 f8; } B_func_80099728;
typedef struct { f32 f0; f32 f4; } C_func_80099728;
extern A_func_80099728 D_8013FCE8_func_80099728;
extern B_func_80099728 D_8013FCF8_func_80099728;
extern C_func_80099728 D_8013FD08_func_80099728;
extern s32 D_8013F978_func_80099728;
extern s32 D_8013FA0C_func_80099728;
extern f32 D_8013FCBC_func_80099728; extern f32 D_8013FCC0_func_80099728; extern f32 D_8013FCC8_func_80099728; extern f32 D_8013FCCC_func_80099728;
extern f32 D_8013FD38_func_80099728; extern f32 D_8013FD3C_func_80099728;
void func_80097A98_func_80099728();
#define MAX(a, b) ((a) < (b) ? (b) : (a))
void func_80099728(s32 arg0) {
    f32 t;
    D_8013FCE8_func_80099728.fC = arg0 + 8;
    if (D_8013FA0C_func_80099728 != 0) {
        D_8013F978_func_80099728 = 12;
    } else {
        D_8013F978_func_80099728 = 24;
    }
    D_8013FD08_func_80099728.f4 = 1.0f;
    t = (f32)D_8013F978_func_80099728;
    switch (arg0) {
    case 0:
        D_8013FCC0_func_80099728 = 300.0f;
        D_8013FCF8_func_80099728.f8 = MAX(0.001, 300.0 / t);
        break;
    case 1:
        D_8013FCBC_func_80099728 = 70.0f;
        D_8013FCC8_func_80099728 = -87.89f;
        D_8013FD38_func_80099728 = 300.0f;
        D_8013FCF8_func_80099728.f4 = MAX(0.001, 70.0 / t);
        D_8013FD08_func_80099728.f0 = MAX(0.001, 87.89 / t);
        D_8013FCF8_func_80099728.f8 = MAX(0.001, 300.0 / t);
        break;
    case 2:
        D_8013FCC0_func_80099728 = 220.0f;
        D_8013FCCC_func_80099728 = 87.89f;
        D_8013FCF8_func_80099728.f8 = MAX(0.001, 220.0 / t);
        D_8013FD08_func_80099728.f4 = MAX(0.001, 87.89 / t);
        break;
    case 3:
        D_8013FCC0_func_80099728 = -300.0f;
        D_8013FCF8_func_80099728.f8 = MAX(0.001, 300.0 / t);
        break;
    case 4:
        D_8013FD3C_func_80099728 = -300.0f;
        D_8013FCCC_func_80099728 = 179.0f;
        D_8013FD08_func_80099728.f4 = 0.0f;
        D_8013FCE8_func_80099728.f0 = -5.27f;
        D_8013FCF8_func_80099728.f8 = 300.0 / t;
        D_8013FD08_func_80099728.f0 = 5.27 / t;
        break;
    default:
        D_8013FCE8_func_80099728.fC = 0;
        break;
    }
    func_80097A98_func_80099728();
}
