typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct S { s32 f0; s32 sum; s32 a; s32 b; s32 c; s32 d; s32 e; s32 f; s32 g; s32 h; };
struct R { u8 id; u8 th[9]; };
extern struct R D_80375A50[];
void func_80371C6C(struct S *a0, struct R *p) { s32 i; s32 j; s32 v; a0->sum = a0->h + a0->a + a0->b + a0->c + a0->d + a0->e + a0->f + a0->g; i = 0; p = D_80375A50; while (1) { v = p->id; a0->f0 = v; if (v == 0) break; for (j = 1; j < 10; j++) { v = ((s32 *)a0)[j]; if (v < 0) v = 0; if (v < D_80375A50[i].th[j-1]) break; } if (j == 10) break; i++; p++; } return; }
