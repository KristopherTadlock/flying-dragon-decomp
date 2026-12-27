typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct S { u16 *data; s32 pad[4]; u8 width; };
extern struct S *D_80375CD8;
void func_8036D62C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 *dst; s32 i; u16 digit;
    dst = &D_80375CD8->data[arg1 * D_80375CD8->width + arg0];
    digit = arg2 % 10; arg2 /= 10; *dst = (digit & 0xF) * 0x28 + 1;
    dst--;
    for (i = 1; i < arg3; i++) {
        if (arg2 != 0) { digit = arg2 % 10; arg2 /= 10; *dst = (digit & 0xF) * 0x28 + 1; }
        else *dst = 0xFFFF;
        dst--;
    }
}
