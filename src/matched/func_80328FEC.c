typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 gameTextLayer0;
extern s32 D_8035EB58;
extern u16 D_80355124[];
extern u16 D_8035512C[];
extern u16 D_80355134[];
extern void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_8032953C(void);
extern void func_80329D54(void);
extern void func_8032A5CC(void);
void func_80328FEC(void) {
    gameDrawTextOrTiles(&gameTextLayer0, 4, 0x17, 0x764, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 4, 0x19, 0x75C, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x12, 0x17, 0x4AE, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x12, 0x19, 0x4B0, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x14, 0x19, 0x80F1, 0, 0, 0);
    if (D_8035EB58 == 0) {
        gameDrawTextOrTiles(&gameTextLayer0, 0x1A, 0x19, 0x817D, 0, 0, 0);
    } else {
        gameDrawTextOrTiles(&gameTextLayer0, 0x1A, 0x19, 0x811E, 0, 0, 0);
    }
    gameDrawTextOrTiles(&gameTextLayer0, 3, 9, 0x956, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x23, 9, 0x956, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 3, 0x15, 0x954, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x23, 0x15, 0x954, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 6, 0x17, D_80355124[D_8035EB58], 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 6, 0x19, D_8035512C[D_8035EB58], 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x14, 0x17, D_80355134[D_8035EB58], 0, 0, 0);
    switch (D_8035EB58) {
    case 0:
        func_8032953C();
        break;
    case 1:
        func_80329D54();
        break;
    case 2:
        func_8032A5CC();
        break;
    }
}
