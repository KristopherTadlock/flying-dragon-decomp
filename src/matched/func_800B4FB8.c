typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 D_8013FA0C; extern char D_8016B500[]; extern s32 D_8020C03C; extern s32 D_8020C060; extern s32 D_8020C104; extern s32 D_8020FED8;
void func_800B3CD0(s32, s32, s32, s32, s32);
void func_800ADB80(char *, s32, s32, u16);
void func_800B4FB8(s32 arg0) {
    s32 x;
    s32 y;
    s32 v;
    s32 c1;
    s32 c2;
    if (D_8020C104 == 0 && D_8020FED8 == 2 && (D_8013FA0C == 0 || (D_8020C03C & 0x80))) {
        if (D_8013FA0C == 0) {
            c1 = 0x3A;
            c2 = 0x3B;
            y = 0xD;
            x = 0xB;
        } else {
            c1 = 0x5F;
            c2 = 0x5E;
            y = 9;
            x = 6;
        }
        v = D_8020C060 / 3600;
        func_800B3CD0(y, x, 2, v, 1);
        x += 2;
        if (arg0 != 0) {
            func_800ADB80(D_8016B500, x, y, c1);
        }
        x += 1;
        v = (D_8020C060 / 60) % 60;
        func_800B3CD0(y, x, 2, v, 1);
        x += 2;
        if (arg0 != 0) {
            func_800ADB80(D_8016B500, x, y, c2);
        }
        x += 1;
        v = (D_8020C060 % 60) * 0xA6 / 100;
        if (v >= 0x61) {
            v = 0x63;
        }
        func_800B3CD0(y, x, 2, v, 1);
    }
}
