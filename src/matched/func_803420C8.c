typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;


extern char gameTextLayer0[];
extern void gameTilemapFillRect(char *, s32, s32, s32, s32, s32);
extern void gameDrawTextOrTiles(char *, s32, s32, s32, s32, s32, s32);
void func_803420C8(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        gameTilemapFillRect(gameTextLayer0, 0x22, 0x12, 2, 2, 0xFFFF);
    } else {
        gameDrawTextOrTiles(gameTextLayer0, 0x22, 0x12, 0x956, 2, 2, 0);
    }
    if (arg1 >= arg2) {
        gameTilemapFillRect(gameTextLayer0, 0x22, 0x1A, 2, 2, 0xFFFF);
    } else {
        gameDrawTextOrTiles(gameTextLayer0, 0x22, 0x1A, 0x954, 2, 2, 0);
    }
}
