typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
extern u16 D_80359944[];
extern s32 gameTextLayer0;
void gameDrawGlyphStream(s32 *, s32, s32, u16 *);
void func_80350FC4(s32 arg0, s32 arg1, s32 arg2) {
    u16 buf[10];
    s16 div;
    u16 *p;
    for (p = buf; p < buf + 10; p++) *p = 0xFFFC;
    for (div = 100, p = buf; div != 0; div /= 10) {
        s16 q = arg2 / div;
        arg2 %= div;
        *p++ = (q != 0 || div == 1) ? D_80359944[q] : 0xFFF9;
    }
    gameDrawGlyphStream(&gameTextLayer0, arg0, arg1, buf);
}
