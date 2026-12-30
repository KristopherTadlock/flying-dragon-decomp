typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 gameTextLayer0;
extern s32 D_8035EB08;
extern s32 D_8035EB0C;
extern s32 D_8035EB30;
extern s32 D_8035EB34;
void func_8033B734(s32);
void gameTilemapFillRect(s32 *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
void func_800AC384(s32);
void func_8032E17C(s32 arg0, s32 arg1) {
    func_8033B734(0x37);
    func_8033B734(0x38);
    if (arg0 == 0) {
        if (D_8035EB34 == 1) {
            gameTilemapFillRect(&gameTextLayer0, 4, 5, 0x20, 4, 0xFFFF);
            gameDrawTextOrTiles(&gameTextLayer0, 6, 5, 0x802F, 0, 3, 0);
            gameTilemapFillRect(&gameTextLayer0, 4, 0x17, 0x20, 4, 0xFFFF);
            gameDrawTextOrTiles(&gameTextLayer0, 6, 0x17, 0x802F, 0, 3, 0);
        }
    } else if (D_8035EB30 == 1) {
        gameTilemapFillRect(&gameTextLayer0, 4, 5, 0x20, 4, 0xFFFF);
        gameDrawTextOrTiles(&gameTextLayer0, 6, 5, 0x802E, 0, 3, 0);
        gameTilemapFillRect(&gameTextLayer0, 4, 0x17, 0x20, 4, 0xFFFF);
        gameDrawTextOrTiles(&gameTextLayer0, 6, 0x17, 0x802E, 0, 3, 0);
    }
    if (arg1 & 0x8000) {
        func_800AC384(0x1F);
        if (arg0 == 0) {
            D_8035EB08 = 0xC;
            D_8035EB0C = 0xC;
            D_8035EB30 = 0;
            D_8035EB34 = 0;
        } else {
            D_8035EB08 = 0xC;
            D_8035EB0C = 0xC;
            D_8035EB30 = 0;
            D_8035EB34 = 0;
        }
    }
}
