typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;

extern void gameDrawTextOrTiles(void *, s32, s32, s32, s32, s32, s32);
extern s32 D_8035F574;
extern s32 gameTextLayer0;
extern u16 D_80352A5C[];
void func_8031D564(s32 a0) {
    if (a0 & 0x100) {
        if (D_8035F574 == 0) {
            D_8035F574 = 1;
        }
        --D_8035F574;
    } else {
        if (++D_8035F574 == 2) {
            D_8035F574 = 1;
        }
    }
    gameDrawTextOrTiles(&gameTextLayer0, 20, 18, D_80352A5C[D_8035F574], 0, 0, 0);
}
