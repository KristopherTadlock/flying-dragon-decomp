typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

s32 func_80122324();
extern s32 D_801224C0;
extern s32 D_801224C4;
extern s32 D_80129F34;
extern s32 D_80129F38;
extern s32 D_80129F3C;
extern s32 D_80129F40;
void func_800ACB18(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 != 0) {
        D_80129F34 = arg0;
        D_80129F3C = func_80122324(arg0 * 0x18);
    }
    if (arg1 != 0) {
        D_80129F38 = arg1;
        D_80129F40 = func_80122324(arg1 * 0x18);
    }
    if (arg2 != 0) {
        D_801224C4 = arg2;
        D_801224C0 = func_80122324(arg2 * 0x2D8);
    }
}
