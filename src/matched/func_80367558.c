typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 D_80372878; extern s32 D_8037288C;
extern u8 D_80373694[]; extern u8 D_803736C4[]; extern u8 D_803736CC[]; extern u8 D_803736D4[]; extern u8 D_803736DC[];
extern void func_80367064(s32,s32,u8*,s32); extern void func_80367104(s32,s32,u8*,s32);
void func_80367558(s32 arg0, s32 arg1) {
    if (arg1 != 0 && D_8037288C != 3) arg1 = 0;
    if (D_80372878 != 0) {
        func_80367104(0x18, 0xE, arg0 == 0 ? D_803736C4 : D_803736D4, arg1);
        func_80367104(0x1F, 0xE, arg0 == 1 ? D_803736CC : D_803736DC, arg1);
    } else {
        func_80367104(0x1E, 0xE, arg0 == 0 ? D_803736C4 : D_803736D4, arg1);
        func_80367104(0x19, 0xE, arg0 == 1 ? D_803736CC : D_803736DC, arg1);
    }
    func_80367064(0xB, 0xE, D_80373694, arg1);
}
