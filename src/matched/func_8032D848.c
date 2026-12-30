typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern char gameTextLayer0[];
extern u16 D_80355210[];
extern s32 D_8035EB08;
extern s32 D_8035EB0C;
extern s32 D_8035EB10;
extern s32 D_8035EB14;
extern s32 D_8035EB30;
extern s32 D_8035EB34;
void gameTilemapFillRect(char *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles(char *, s32, s32, s32, s32, s32, s32);
void func_80333798(s32);
void func_8033B734(s32);
void func_8032D848(s32 arg0) {
    s32 i;
    s32 start;
    s32 end;
    if (arg0 == 0) {
        start = 0x29;
        end = 0x2D;
        D_8035EB08 += 1;
    } else {
        start = 0x2D;
        end = 0x31;
        D_8035EB0C += 1;
    }
    for (i = start; i < end; i++) {
        func_8033B734(i);
    }
    if (arg0 == 0) {
        gameTilemapFillRect(gameTextLayer0, 0, 0, 0x2C, 0xE, 0xFFFF);
    } else {
        gameTilemapFillRect(gameTextLayer0, 0, 0x10, 0x2C, 0x10, 0xFFFF);
    }
    if (arg0 == 0) {
        D_8035EB30 = 0;
        start = 5;
        end = 9;
    } else {
        D_8035EB34 = 0;
        start = 0x17;
        end = 0x15;
    }
    gameDrawTextOrTiles(gameTextLayer0, 4, start, 0x8034, 0, 3, 0);
    gameDrawTextOrTiles(gameTextLayer0, 0x20, start, 0x80BF, 0, 0, 0);
    gameDrawTextOrTiles(gameTextLayer0, 0x20, start + 2, 0x80C0, 0, 0, 0);
    if (arg0 == 0) {
        gameDrawTextOrTiles(gameTextLayer0, 5, end, D_80355210[D_8035EB10], 0, 0, 0);
    } else {
        gameDrawTextOrTiles(gameTextLayer0, 5, end, D_80355210[D_8035EB14], 0, 0, 0);
    }
    func_80333798(arg0);
}
