typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 D_8037288C;
extern u8 D_803736C4[];
extern u8 D_803736CC[];
extern u8 D_803736D4[];
extern u8 D_803736DC[];
extern u8 D_803736AC[];
void func_80367104(s32, s32, u8 *, s32);
void func_80367064(s32, s32, u8 *, s32);
void func_80367680(s32 a0, s32 a1) {
    if (a1 && D_8037288C != 4) {
        a1 = 0;
    }
    func_80367104(0x1E, 0x10, a0 == 0 ? D_803736C4 : D_803736D4, a1);
    func_80367104(0x19, 0x10, a0 == 1 ? D_803736CC : D_803736DC, a1);
    func_80367064(0xB, 0x10, D_803736AC, a1);
}
