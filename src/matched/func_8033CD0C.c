typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { u8 f0; char pad[0xB]; } Entry;
extern s32 D_8035ACFC;
extern Entry D_8035AD78[][100];
extern s32 D_8035AD24;
extern s32 D_8035AD2C;
extern char gameTextLayer0[];
void gameTilemapFillRect(char *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles(char *, s32, s32, s32, s32, s32, s32);
void func_8033CD0C(s32 arg0) {
    s32 orig;
    s32 lim;
    orig = arg0;
    do {
        lim = D_8035AD24;
        arg0 -= 1;
        if (arg0 < lim) {
            arg0 = D_8035AD2C - 1;
        }
    } while (D_8035AD78[D_8035ACFC][arg0].f0 == 0xFF);
    if (arg0 == orig) {
        gameTilemapFillRect(gameTextLayer0, 1, 7, 2, 2, 0xFFFF);
    } else {
        gameDrawTextOrTiles(gameTextLayer0, 1, 7, 0x51E, 2, 2, 0);
    }
    arg0 = orig;
    do {
        lim = D_8035AD2C;
        arg0 += 1;
        if (arg0 >= lim) {
            arg0 = D_8035AD24;
        }
    } while (D_8035AD78[D_8035ACFC][arg0].f0 == 0xFF);
    if (arg0 == orig) {
        gameTilemapFillRect(gameTextLayer0, 0x25, 7, 2, 2, 0xFFFF);
        return;
    }
    gameDrawTextOrTiles(gameTextLayer0, 0x25, 7, 0x520, 2, 2, 0);
}
