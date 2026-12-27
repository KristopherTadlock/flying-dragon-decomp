typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 D_8020C038;
extern s32 D_8020FFDC;
extern s32 D_8020FFE8;
extern u8 D_8012CCA8[];
extern s32 D_80209170;
extern s32 D_80209174;
s32 func_800BF63C();
s32 func_800BE210();
void func_800BE2F8();
void func_8009B2A4();
s32 func_800BF550(void) {
    s32 x;
    s32 y;
    if (D_8020C038 != 0) {
        x = D_8020FFE8 - 9;
    } else {
        x = D_8020FFDC - 9;
    }
    y = func_800BF63C(D_8020C038, x);
    if (y <= 0) return 0;
    if (func_800BE210(D_8012CCA8[y], x) != 0) return 0;
    D_80209170 = D_8012CCA8[y];
    D_80209174 = 0;
    func_800BE2F8(D_80209170, x);
    if (D_8020C038 == 0) {
        func_8009B2A4(1, 0x4C);
    } else {
        func_8009B2A4(1, 0x4D);
    }
    D_80209170 = 0xFF;
    return 1;
}
