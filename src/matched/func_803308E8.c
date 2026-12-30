typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;

extern void func_80330914(s32);
extern void gameUpdateStateChecksum(void *);
extern s32 D_8020FE80;
void func_803308E8(s32 a0) {
    func_80330914(a0);
    gameUpdateStateChecksum(&D_8020FE80);
}
