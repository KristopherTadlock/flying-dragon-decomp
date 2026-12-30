typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;

extern s32 gameTextLayer0;
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
void func_8034CF94(void) {
    gameDrawTextOrTiles(&gameTextLayer0, 11, 5, 0x819F, 0, 0, 0x9000);
    gameDrawTextOrTiles(&gameTextLayer0, 13, 5, 0x819B, 0, 0, 0x7000);
    gameDrawTextOrTiles(&gameTextLayer0, 25, 5, 0x819F, 0, 0, 0x9000);
    gameDrawTextOrTiles(&gameTextLayer0, 14, 8, 0x819C, 0, 0, 0x7000);
    gameDrawTextOrTiles(&gameTextLayer0, 18, 10, 0x819D, 0, 0, 0x7000);
    gameDrawTextOrTiles(&gameTextLayer0, 5, 14, 0x811D, 0, 0, 0x7000);
}
