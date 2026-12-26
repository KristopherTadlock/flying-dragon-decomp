typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef float f32;

s32 func_800C9FE8(); void func_800B3A40(s32,s32,s32,s32,s32,s32,s32,f32,s32,s32);
typedef struct T { char pad[0x14]; u16 f14; u16 f16; } T;
typedef struct { u16 f0; char pad[0x3E]; s32 f40; char pad2[0x30]; T *f74; } S;
extern s32 D_80208FA0;
s32 func_800C9730(S *arg0, s32 arg1) {
    arg0->f40 = arg1;
    if (func_800C9FE8(arg0, arg1) == 0 || (arg0->f0 & 0x5000) != 0) {
        arg0->f0 |= 0x1000;
        arg0->f74->f14 = 0xFFFF;
        if (D_80208FA0 == 0)
            func_800B3A40(arg0->f0, arg0->f74->f16, 0, 0, 0, 0, 0, 0.0f, 0, 0);
        return 0;
    }
    return 1;
}
