typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern u8 D_8020FE80[];
void func_8037175C(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    u16 *p;
    s32 x;
    s32 y;
    p = (u16 *)(D_8020FE80 + arg2 * 0xDC8 + arg3 * 0xC4);
    x = p[0x1290 / 2];
    y = p[0x1974 / 2];
    if (x >= 0x15) {
        if (y >= 0x15) { x = 0x17; } else { x = 0x15; }
    }
    if (y >= 0x15) {
        if (x >= 0x15) { y = 0x17; } else { y = 0x16; }
    }
    if (arg0 != 0) {
        *arg0 = x;
    } else {
        p[0x1290 / 2] = x;
    }
    if (arg1 != 0) {
        *arg1 = y;
    } else {
        p[0x1974 / 2] = y;
    }
}
