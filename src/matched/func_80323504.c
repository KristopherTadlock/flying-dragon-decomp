typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 D_8035FA3C;
extern s32 D_8035FA44;
extern char gameTextLayer0[];
extern u16 D_80353448[];
extern void gameTilemapFillRect(char *, s32, s32, s32, s32, s32);
extern void gameDrawTextOrTiles(char *, s32, s32, s32, s32, s32, s32);
extern void func_80323694(void);
extern void func_8032375C(s32);
void func_80323504(s32 arg0) {
    switch (D_8035FA3C) {
    case 1:
        gameTilemapFillRect(gameTextLayer0, 0xC, 0xF, 0xE, 4, 0xFFFF);
        D_8035FA44 = 0;
        gameDrawTextOrTiles(gameTextLayer0, 0xC, 0xF, 0x80B5, 0, 0, 0);
        gameDrawTextOrTiles(gameTextLayer0, 0xE, 0x11, 0x8089, 0, 0, 0);
        gameDrawTextOrTiles(gameTextLayer0, 0x11, 0x11, D_80353448[D_8035FA44], 0, 0, 0);
        gameDrawTextOrTiles(gameTextLayer0, 0x18, 0x11, 0x808A, 0, 0, 0);
        D_8035FA3C++;
        break;
    case 2:
        func_80323694();
        break;
    case 3:
        gameTilemapFillRect(gameTextLayer0, 0xC, 0xF, 0xE, 4, 0xFFFF);
        D_8035FA3C++;
        break;
    case 4:
        func_8032375C(arg0);
        break;
    }
}
