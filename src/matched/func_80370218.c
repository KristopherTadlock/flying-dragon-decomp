typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;

struct S { char pad[4]; u8 f4; char pad2[0x23]; s32 pos; char pad3[8]; u8 data[1]; };
extern void func_8037028C(struct S *a0, s32 a1, s32 a2);
extern void func_803702E0(struct S *a0, s32 a1, s32 a2);
s32 func_80370218(struct S *a0) {
    s32 idx;
    s32 v;
    idx = a0->pos;
    if (a0->data[idx] == 0x75) {
        idx--;
    }
    v = a0->f4;
    if (v == 0xF6) {
        func_8037028C(a0, -1, idx);
        return 1;
    }
    if (v == 0xF7) {
        func_803702E0(a0, -1, idx);
        return 1;
    }
    return 0;
}
