typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct S { s16 a; s16 b; s16 c; s16 d; u8 pad[0x54]; };
extern u8 D_803B0280[];
void func_803AE988(struct S *arg0) {
    s32 i;
    for (i = 0; i < 0x15; i++, arg0++) {
    if (&D_803B0280) {}
        arg0->a = i;
        arg0->d = 0;
        arg0->c = 0;
        arg0->b = 0;
    }
}
