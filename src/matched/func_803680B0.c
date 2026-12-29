typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern u16 D_80373990;
extern char D_80375CF8;
void gameQueueSpriteDraw(char *a, s16 b, s16 c, s16 d, s16 e, s16 f, s16 g, s16 h, s16 i, s16 j, s16 k);
void func_803680B0(s32 a0, s32 a1, f32 a2, s32 a3) {
    s16 x;
    s16 y;
    x = (D_80373990 << 8) | (a3 << 2);
    y = 1024.0f / a2;
    gameQueueSpriteDraw(&D_80375CF8, a0, a1, 0x40, 0x40, 0xA0, 0x170, 0x14, x, y, y);
}
