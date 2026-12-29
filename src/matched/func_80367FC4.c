typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct E { s16 f0; s16 f2; s16 f4; s16 f6; s16 f8; s16 fA; };
extern struct E D_80372910[]; extern u8 D_80375CF8[]; extern u8 D_80375D10[];
extern void gameQueueSpriteDraw(u8 *, s16,s16,s16,s16,s16,s16,s32,s32,s32,s32);
void func_80367FC4(s16 arg0, s32 arg1, f32 arg2, s32 arg3, s16 arg4, s32 arg5, s32 arg6) {
u8 *p; s32 a; s32 b;
if (arg3 < 0x1E) p = D_80375D10; else p = D_80375CF8;

a = (s16)(D_80372910[arg3].f8 + arg4);
b = (s16)(D_80372910[arg3].fA | (arg5 << 8) | (arg6 << 2));
gameQueueSpriteDraw(p, arg0, arg1, D_80372910[arg3].f0, D_80372910[arg3].f2, D_80372910[arg3].f4, D_80372910[arg3].f6, a, b, (s16)(1024.0f / arg2), (s16)(1024.0f / arg2));
}
