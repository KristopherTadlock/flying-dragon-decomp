typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 D_80376020;
extern s32 D_8037601C;
extern u8 D_80375C80[];
void func_800AE02C(void);
void func_800AE038(u8 *, s16, s16, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8036CF58(void) {
    s32 x;
    s32 i;
    s32 y;
    x = 0x28;
    y = D_80376020 * 8 + 0x50;
    func_800AE02C();
    if (++D_8037601C & 0x10) {
        for (i = 0; i < 0x1E; i++) {
            func_800AE038(D_80375C80, x, y, 8, 8, 0x10, 0, 0, 0, 0x400, 0x400);
            x += 8;
        }
    }
}
