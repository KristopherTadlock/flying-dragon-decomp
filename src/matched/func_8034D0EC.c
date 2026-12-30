typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 D_8020C038;
extern u8 D_8020FE80[];
extern s32 D_8035782C[];
extern void gameUpdateStateChecksum(u8 *);
void func_8034D0EC(s32 arg0) {
    s32 mask;
    s32 idx;
    u8 *p;
    if (arg0 == 0) {
        mask = 1;
        idx = 0;
    } else {
        idx = arg0 / 32;
        mask = D_8035782C[arg0 % 32];
    }
    p = D_8020FE80 + D_8020C038 * 28 + idx * 4;
    *(s32 *)(p + 0x5CD0) |= mask;
    gameUpdateStateChecksum(D_8020FE80);
}
