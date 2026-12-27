typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;

struct B16 { u8 b[16]; };
struct S {
    u8 pad0[0x54];
    s32 f54; s32 f58; s32 f5C; s32 f60; s32 f64; s32 f68; s32 f6C;
    u8 pad1[0x94-0x70];
    u8 f94[18];
    u8 pad2[0xF0-0xA6];
    s32 fF0; s32 fF4; s32 fF8; s32 fFC;
    u8 pad3[0x15C-0x100];
    s32 f15C; s32 f160; s32 f164; s32 f168; s32 f16C; s32 f170; s32 f174; s32 f178;
};
extern u8 D_803B02BC[];

void func_803AEA04(struct S *arg0) {
    arg0->f58 = 2;
    arg0->f5C = 0;
    arg0->f60 = 0;
    arg0->f54 = 1;
    arg0->f64 = 0;
    arg0->f68 = 0;
    arg0->f6C = 1;
    { u8 *dst = arg0->f94; s32 i; for (i = 0; i < 18; i++) *dst++ = D_803B02BC[i]; }

    arg0->fFC = 0;
    arg0->fF0 = 4;
    arg0->fF4 = 2;
    arg0->fF8 = 2;
    if (arg0->f54 == 0) { arg0->f15C = 0; } else { arg0->f15C = 9; }
    arg0->f160 = 0;
    arg0->f164 = 0;
    if (arg0->f54 == 0) { arg0->f168 = 0; } else { arg0->f168 = 9; }
    arg0->f16C = 1;
    arg0->f170 = 0;
    arg0->f174 = 0;
    arg0->f178 = 0;
}

