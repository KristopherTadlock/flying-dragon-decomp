typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 gameTextLayer0;
extern void gameDrawGlyphStream(s32 *, s32, s32, u16 *);
void func_80367104(s32 a0, s32 a1, u16 *a2, s32 a3) {
    u16 buf[16];
    s32 i;
    s32 mask;
    if (a3 != 0) {
        mask = 0x9000;
    } else {
        mask = 0;
    }
    for (i = 0; *a2 != 0xFFFC; i++, a2++) {
        if (*a2 == 0xFFFA) {
            buf[i] = *a2;
        } else if ((*a2 & 0xF000) != 0) {
            buf[i] = *a2 | 0;
        } else {
            buf[i] = *a2 | mask;
        }
    }
    buf[i] = 0xFFFC;
    gameDrawGlyphStream(&gameTextLayer0, a0, a1, buf);
}
