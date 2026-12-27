typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 D_80208290;
void func_800ADB80(s32 *, s32, s32, s32);
void func_8036C85C(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2) {
        func_800ADB80(&D_80208290, arg0, arg1, 0x520);
        func_800ADB80(&D_80208290, arg0 + 1, arg1, 0x521);
        func_800ADB80(&D_80208290, arg0, arg1 + 1, 0x560);
        func_800ADB80(&D_80208290, arg0 + 1, arg1 + 1, 0x561);
    } else {
        func_800ADB80(&D_80208290, arg0, arg1, 0xFFFF);
        func_800ADB80(&D_80208290, arg0 + 1, arg1, 0xFFFF);
        func_800ADB80(&D_80208290, arg0, arg1 + 1, 0xFFFF);
        func_800ADB80(&D_80208290, arg0 + 1, arg1 + 1, 0xFFFF);
    }
}
