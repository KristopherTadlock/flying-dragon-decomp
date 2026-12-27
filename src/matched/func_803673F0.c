typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern void func_80367104(s32, s32, void *, s32);
extern void func_80367064(s32, s32, void *, s32);
extern s32 D_8037288C;
extern u8 D_803736C4[];
extern u8 D_803736D4[];
extern u8 D_803736CC[];
extern u8 D_803736DC[];
extern u8 D_80373670[];
void func_803673F0(s32 a0, s32 a1) {
    if (a1 && D_8037288C != 1) a1 = 0;
    func_80367104(0x18, 10, a0 == 0 ? D_803736C4 : D_803736D4, a1);
    func_80367104(0x1F, 10, a0 == 1 ? D_803736CC : D_803736DC, a1);
    func_80367064(0x12, 10, D_80373670, a1);
}
