typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 gameTextLayer0;
extern s32 func_800BAEC4(s32);
extern void func_8033CEEC(s32, s32, s32);
extern void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
extern void gameTilemapFillRect(s32 *, s32, s32, s32, s32, s32);
void func_8033D094(s32 a0, s32 a1, s32 a2, s32 a3) {
    if (a3 != 0) {
    if (func_800BAEC4(a0 & 0xFF) != 0 || (a0 >= 0xBD && a0 < 0xC8)) {
        func_8033CEEC(a0, a1, a2);
    } else if ((a0 >= 100 && a0 < 106) || (a0 >= 110 && a0 < 113)) {
        gameDrawTextOrTiles(&gameTextLayer0, a1, a2, 0x808A, 0, 9, 0);
    } else if ((a0 >= 106 && a0 < 110) || a0 == 147 || a0 == 148) {
        gameDrawTextOrTiles(&gameTextLayer0, a1, a2, 0x8089, 0, 9, 0);
    } else if ((a0 >= 113 && a0 < 147) || a0 == 173 || a0 == 174) {
        gameDrawTextOrTiles(&gameTextLayer0, a1, a2, 0x8087, 0, 9, 0);
    } else {
        gameTilemapFillRect(&gameTextLayer0, a1, a2, 6, 22, 0xFFFF);
    }
    } else {
        gameTilemapFillRect(&gameTextLayer0, a1, a2, 6, 22, 0xFFFF);
    }
}
