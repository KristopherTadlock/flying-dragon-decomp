typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 gameTextLayer0;
extern s32 D_8035EB40[];
extern void gameTilemapFillRect(s32 *, s32, s32, s32, s32, s32);
extern void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_8033B734(s32);
extern void func_8033E048(s32, s32, s32, s32);
void func_80338D50(s32 arg0) {
    if (arg0 != 0) {
        gameTilemapFillRect(&gameTextLayer0, 6, 1, 0x24, 0xA, 0xFFFF);
    } else {
        gameTilemapFillRect(&gameTextLayer0, 6, 0x12, 0x24, 0xE, 0xFFFF);
    }
    func_8033B734(0x37);
    if (D_8035EB40[arg0] != 0xFF) {
        if (arg0 != 0) {
            func_8033E048(D_8035EB40[arg0], 0x18, 0x18, 0x37);
        } else {
            func_8033E048(D_8035EB40[arg0], 0x18, 0x98, 0x37);
        }
        if (arg0 != 0) {
            gameDrawTextOrTiles(&gameTextLayer0, 0xD, 3, D_8035EB40[arg0] + 0x8000, 0, 5, 0);
        } else {
            gameDrawTextOrTiles(&gameTextLayer0, 0xD, 0x13, D_8035EB40[arg0] + 0x8000, 0, 5, 0);
        }
        if (D_8035EB40[arg0] < 0x65) {
            if (arg0 != 0) {
                gameDrawTextOrTiles(&gameTextLayer0, 0xD, 5, D_8035EB40[arg0] + 0x8000, 0, 9, 0);
            } else {
                gameDrawTextOrTiles(&gameTextLayer0, 0xD, 0x15, D_8035EB40[arg0] + 0x8000, 0, 9, 0);
            }
        }
    }
}
