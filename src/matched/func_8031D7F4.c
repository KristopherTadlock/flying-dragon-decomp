typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
extern s32 gameTextLayer0;
extern u16 D_80352A70[];
extern s32 D_8035F8B0;
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
void func_8031D7F4(s32 arg0) {
    if (arg0 & 0x200) {
        if (D_8035F8B0 == 0) {
            D_8035F8B0 = 1;
        }
        --D_8035F8B0;
    } else {
        ++D_8035F8B0;
        if (D_8035F8B0 == 4) {
            D_8035F8B0 = 3;
        }
    }
    gameDrawTextOrTiles(&gameTextLayer0, 0x13, 0xC, D_80352A70[D_8035F8B0], 0, 0, 0);
}
