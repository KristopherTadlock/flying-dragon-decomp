typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 D_8035187C;
extern s32 D_8035A7E8;
void gameDrawTilemapStream(s32 *, s32, s32, s32 *);
void func_80316884(s32 t) {
    s32 i;
    t /= 60;
    for (i = 0; i < 2; i++) {
        s32 digit;
        digit = t % 10 + 2;
        t /= 10;
        gameDrawTilemapStream(&D_8035A7E8, i ? 0x12 : 0x14, 7,
                      (s32 *)((u8 *)&D_8035187C + digit * 0x12));
    }
}
