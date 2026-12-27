typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct E { s16 f0; s16 pad; s16 f4; s16 f6; s32 f8; };
struct S { s16 f0; s16 f2; char pad[4]; s32 f8; char pad2[0x48]; struct E e[1]; };
extern u8 D_803743A0[];
void func_8036FB1C(struct S *a0, s16 a1, s16 a2) {
    a0->e[a1].f0 = a2;
    a0->e[a1].f4 = a0->f0 << 3;
    a0->e[a1].f6 = a0->f2 << 3;
    a0->e[a1].f8 = (s32)(D_803743A0 + (a0->f8 << 3));
}
