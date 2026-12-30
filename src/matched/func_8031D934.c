typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 D_8035F8B4; extern u16 D_80352A78[]; extern s32 gameTextLayer0[];
extern void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
void func_8031D934(s32 arg0) {
    if (arg0 & 0x200) {
        if (D_8035F8B4 == 0) { D_8035F8B4 = 1; }
        D_8035F8B4--;
    } else {
        D_8035F8B4++;
        if (D_8035F8B4 == 2) { D_8035F8B4 = 1; }
    }
    gameDrawTextOrTiles(gameTextLayer0, 0x13, 0x10, D_80352A78[D_8035F8B4], 0, 0, 0);
}
