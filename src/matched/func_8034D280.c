typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
extern u8 D_8020FE80[];
struct Item { s32 pad[2]; s32 f8; };
void func_8034D180(s32, s32, s32, struct Item *);
s32 func_8034D280(s32 a0, s32 a1, struct Item *a2) {
    s32 v;
    v = D_8020FE80[a0 * 66 + a1 * 6 + 0x3f8e];
    if (v >= 100) { v = D_8020FE80[a0 * 66 + a1 * 6 + 0x3f8e] = 0xFF; }
    func_8034D180(v, a0, a1, a2);
    v = D_8020FE80[a0 * 66 + a1 * 6 + 0x3f8f];
    if (v >= 100) { v = D_8020FE80[a0 * 66 + a1 * 6 + 0x3f8f] = 0xFF; }
    func_8034D180(v, a0, a1, a2 + 1);
    v = D_8020FE80[a0 * 66 + a1 * 6 + 0x3f90];
    if (v >= 100) { v = D_8020FE80[a0 * 66 + a1 * 6 + 0x3f90] = 0xFF; }
    func_8034D180(v, a0, a1, a2 + 2);
    v = D_8020FE80[a0 * 66 + a1 * 6 + 0x3f91];
    if (v >= 100) { v = D_8020FE80[a0 * 66 + a1 * 6 + 0x3f91] = 0xFF; }
    func_8034D180(v, a0, a1, a2 + 3);
    return a2->f8 + (a2 + 1)->f8 + (a2 + 2)->f8 + (a2 + 3)->f8;
}
