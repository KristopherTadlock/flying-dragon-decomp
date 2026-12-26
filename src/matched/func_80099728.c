typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { f32 f0; char pad4[8]; s32 fC; } A;
typedef struct { char pad0[4]; f32 f4; f32 f8; } B;
typedef struct { f32 f0; f32 f4; } C;
extern A D_8013FCE8;
extern B D_8013FCF8;
extern C D_8013FD08;
extern s32 D_8013F978;
extern s32 D_8013FA0C;
extern f32 D_8013FCBC; extern f32 D_8013FCC0; extern f32 D_8013FCC8; extern f32 D_8013FCCC;
extern f32 D_8013FD38; extern f32 D_8013FD3C;
void func_80097A98();
#define MAX(a, b) ((a) < (b) ? (b) : (a))
void func_80099728(s32 arg0) {
    f32 t;
    D_8013FCE8.fC = arg0 + 8;
    if (D_8013FA0C != 0) {
        D_8013F978 = 12;
    } else {
        D_8013F978 = 24;
    }
    D_8013FD08.f4 = 1.0f;
    t = (f32)D_8013F978;
    switch (arg0) {
    case 0:
        D_8013FCC0 = 300.0f;
        D_8013FCF8.f8 = MAX(0.001, 300.0 / t);
        break;
    case 1:
        D_8013FCBC = 70.0f;
        D_8013FCC8 = -87.89f;
        D_8013FD38 = 300.0f;
        D_8013FCF8.f4 = MAX(0.001, 70.0 / t);
        D_8013FD08.f0 = MAX(0.001, 87.89 / t);
        D_8013FCF8.f8 = MAX(0.001, 300.0 / t);
        break;
    case 2:
        D_8013FCC0 = 220.0f;
        D_8013FCCC = 87.89f;
        D_8013FCF8.f8 = MAX(0.001, 220.0 / t);
        D_8013FD08.f4 = MAX(0.001, 87.89 / t);
        break;
    case 3:
        D_8013FCC0 = -300.0f;
        D_8013FCF8.f8 = MAX(0.001, 300.0 / t);
        break;
    case 4:
        D_8013FD3C = -300.0f;
        D_8013FCCC = 179.0f;
        D_8013FD08.f4 = 0.0f;
        D_8013FCE8.f0 = -5.27f;
        D_8013FCF8.f8 = 300.0 / t;
        D_8013FD08.f0 = 5.27 / t;
        break;
    default:
        D_8013FCE8.fC = 0;
        break;
    }
    func_80097A98();
}
