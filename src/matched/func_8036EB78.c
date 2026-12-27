typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern u16 D_8021106C[];
extern s32 D_80376090;
extern void func_8036E5D4(s32, s32);
void func_8036EB78(s32 a0) {
    s32 v;
    s32 m;
    v = D_8021106C[a0] / 100;
    for (m = 0x40; m != 0; m >>= 1) {
        func_8036E5D4(D_80376090, v & m);
        D_80376090++;
    }
}
