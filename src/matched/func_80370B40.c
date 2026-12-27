typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { u8 f0; u8 pad1; u16 f2; s32 f4; u8 f8; u8 f9; s16 fA; s32 fC; } Entry;
typedef struct { s16 f0; s16 f2; u8 f4; u8 pad5; u8 pad6; u8 pad7; s32 f8; Entry *fC; s32 f10; s32 f14; s32 f18; } Obj;
void func_80370B40(Obj *a0) {
    s32 i;
    i = a0->f18 + a0->f14;
    a0->f0 = a0->fC[i].f8;
    a0->f2 = a0->fC[i].f9;
    a0->f4 = a0->fC[i].f0;
    a0->f8 = a0->fC[i].f4;
}
