typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 D_8020C038;
extern s32 D_8035EB5C;
extern u8 D_8020FE80[];
extern void gameUpdateStateChecksum(u8 *);
void func_803324C0(u8 *arg0) {
    u8 *dst;
    dst = D_8020FE80 + D_8020C038 * 66 + D_8035EB5C * 6;
    dst[0x3F8E] = arg0[0];
    dst[0x3F8F] = arg0[1];
    dst[0x3F90] = arg0[2];
    dst[0x3F91] = arg0[3];
    gameUpdateStateChecksum(D_8020FE80);
}
