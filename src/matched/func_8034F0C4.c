typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 gameTextLayer1[];
extern s32 D_8035EDF8;
extern s32 D_80357A98[];
extern void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
extern void gameTilemapFillRect(s32 *, s32, s32, s32, s32, s32);
void func_8034F0C4(s32 arg0) {
    if (arg0 == 0) {
        gameDrawTextOrTiles(gameTextLayer1, 0xE, D_80357A98[D_8035EDF8], 0x520, 2, 2, 0);
    } else {
        gameTilemapFillRect(gameTextLayer1, 0xE, D_80357A98[D_8035EDF8], 2, 2, 0xFFFF);
    }
}
