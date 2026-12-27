typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct {
    u8 pad[0x28];
    s32 pos;
    s32 len;
    u8 pad2[0x54 - 0x30];
    s16 f54;
    s16 f56;
    u8 pad3[8];
    s16 f60;
    s16 f62;
} S;
extern void func_8036FB1C(S *, s32, s32);
extern void func_8036FB74(S *, s32, s32);
void func_8036FBF8(S *a0) {
    a0->f56--;
    if (a0->f56 == 0) {
        a0->f56 = 10;
        a0->f54 ^= 1;
    }
    func_8036FB1C(a0, 0, a0->f54);
    a0->f62--;
    if (a0->f62 == 0) {
        a0->f62 = 12;
        a0->f60 ^= 1;
    }
    func_8036FB74(a0, 1, a0->f60);
    if (a0->pos < a0->len) {
        func_8036FB74(a0, 1, a0->f60);
    } else {
        func_8036FB74(a0, 1, 0);
    }
}
