typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct S { s16 a; s16 b; s16 c; s16 d; s16 e; };
extern struct S D_8035A8A0[];
extern s32 D_8016B1B8;
void gameQueueSpriteDraw(s32 *, s16, s16, s32, s32, s16, s16, s16, s32, s32, s32);
void func_8031F194(void) {
    s32 i;
    for (i = 0; i < 9; i++) {
        gameQueueSpriteDraw(&D_8016B1B8, D_8035A8A0[i].a, D_8035A8A0[i].b, 0x20, 0x30,
                      D_8035A8A0[i].c, D_8035A8A0[i].d, D_8035A8A0[i].e, 0, 0x400, 0x400);
    }
}
