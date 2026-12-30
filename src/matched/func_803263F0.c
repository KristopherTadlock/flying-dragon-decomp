typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;

extern void gameDrawTextOrTiles(void *, s32, s32, s32, s32, s32, s32);
extern void gameTilemapFillRect(void *, s32, s32, s32, s32, s32);
extern s32 D_8035FB28;
extern s32 D_8035388C[];
extern s32 gameTextLayer1;
void func_803263F0(s32 a0) {
    if (a0 == 0) {
        gameDrawTextOrTiles(&gameTextLayer1, 14, D_8035388C[D_8035FB28], 0x520, 2, 2, 0);
    } else {
        gameTilemapFillRect(&gameTextLayer1, 14, D_8035388C[D_8035FB28], 2, 2, 0xFFFF);
    }
}
