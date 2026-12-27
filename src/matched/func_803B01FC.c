typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern u8 D_803B0270[];
void func_803B008C(u8 *, s32, s32);
void func_803B01FC(u8 *arg0, s32 arg1) {
    s32 i;
    u8 *dst;
    u8 *src;
    func_803B008C(arg0, arg1, 0);
    dst = arg0 + 4;
    src = D_803B0270;
    for (i = 0; i < 16; i++) {
        *dst++ = *src++;
    }
}
