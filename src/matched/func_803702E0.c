typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { char pad[0x34]; u8 f34; } S;
typedef S *SP;
extern u8 D_80375848[];
extern u8 D_80375854[];
void func_803702E0(u8 *a0, s32 a1, s32 a2) {
    u8 *p;
    S *q;
    s32 v;
    p = D_80375848;
    while (1) {
        a1++;
        v = p[a1];
        if (v == 0) {
            break;
        }
        q = (S *)(a0 + a2);
        if (((q->f34 ^ v) & 0x7F) == 0) {
            q->f34 = D_80375854[a1] | (q->f34 & 0x80);
            break;
        }
    }
}
