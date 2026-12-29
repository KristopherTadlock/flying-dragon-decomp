typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 gameTextLayer0[];
extern s32 D_80358DF0;
extern s32 D_80358DF4;
extern s32 D_80358DF8;
extern void gameDrawGlyphStream(s32 *, s32, s32, s32 *);
void func_80350A7C(s32 arg0) {
    if (arg0 != 0) {
        gameDrawGlyphStream(gameTextLayer0, 4, 7, &D_80358DF4);
    } else {
        gameDrawGlyphStream(gameTextLayer0, 4, 7, &D_80358DF8);
    }
    if (arg0 < 5) {
        gameDrawGlyphStream(gameTextLayer0, 4, 0x19, &D_80358DF0);
    } else {
        gameDrawGlyphStream(gameTextLayer0, 4, 0x19, &D_80358DF8);
    }
}
