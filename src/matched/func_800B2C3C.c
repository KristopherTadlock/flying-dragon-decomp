typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;

void func_800B2A68();
s32 func_800B2F00();
void func_800B2EA8();
extern s32 D_80209004;
extern s32 D_80122488;
extern s32 D_80208FBC;
void func_800B2C3C(void) {
    if (D_80209004 == 0) {
        D_80209004 = 1;
        func_800B2A68();
        func_800B2EA8(func_800B2F00(8), 0x63, 8);
        D_80208FBC = D_80122488;
    }
}
