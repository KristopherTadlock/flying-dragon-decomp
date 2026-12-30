typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
extern s32 gameTextLayer0;
extern s32 D_803535B0[];
extern s32 D_8035FA54;
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
void gameTilemapFillRect(s32 *, s32, s32, s32, s32, s32);
void func_803247BC(s32 arg0) {
    if (arg0 == 0) {
        gameDrawTextOrTiles(&gameTextLayer0, 0xA, D_803535B0[D_8035FA54], 0x808A, 0, 0, 0);
    } else {
        gameTilemapFillRect(&gameTextLayer0, 0xA, D_803535B0[D_8035FA54], 2, 2, 0xFFFF);
    }
}
