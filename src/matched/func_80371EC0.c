typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern f32 D_803760B0;
typedef struct { u8 pad[8]; s32 f8; u8 pad2[0x10]; } Elem;
typedef struct { Elem elems[4]; u8 pad[4]; u16 count; u8 pad2[0x30]; s16 fA6; u8 pad3[0x24]; s32 fCC; s32 fD0; } S;
s32 func_80371EC0(S *a0, s32 a1) {
    s32 v;
    s32 i;
    s32 n;
    if (a0->fCC != 0) { v = a0->fD0 / a0->fCC; } else { v = 0; }
    a0->elems[0].f8 = v;
    n = a0->count;
    v = 0;
    for (i = 0; i < n; i++) v += a0->elems[i].f8;
    if (n != 0) v = v / n; else v = 100;
    if (v < 30) v = 30;
    if (v > 100) v = 100;
    if (v < 40) v = 70 - v; else v = (100 - v) / 2;
    v = (s32)((f32)v * D_803760B0);
    if (v >= 41) v = 40;
    a0->fA6 = v;
    return v;
}
