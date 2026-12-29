typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 gameTextLayer0;
void gameDrawGlyphStream(s32 *, s32, s32, u16 *);
void func_80367064(s32 arg0, s32 arg1, u16 *arg2, s32 arg3) {
    u16 buf[16];
    s32 i;
    s32 mask;
    mask = arg3 ? 0x9000 : 0;
    i = 0;
    while (*arg2 != 0xFFFC) {
        if (*arg2 == 0xFFFA) {
            buf[i] = *arg2;
        } else {
            buf[i] = *arg2 | mask;
        }
        i++;
        arg2++;
    }
    buf[i] = 0xFFFC;
    gameDrawGlyphStream(&gameTextLayer0, arg0, arg1, buf);
}
