typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 gameTextLayer0; extern s32 D_802082A4; extern s32 *D_802082B8; extern s32 D_8020C038;
extern u16 D_80352A38[]; extern u16 D_80352A48[]; extern u16 D_80352A54[]; extern u16 D_80352A5C[];
extern u16 D_80352A60[]; extern u16 D_80352A6C[]; extern u16 D_80352A70[]; extern u16 D_80352A78[]; extern u16 D_80352A7C[];
extern s32 D_8035F138; extern s32 D_8035F2D8; extern s32 D_8035F2DC; extern s32 D_8035F3A8;
extern s32 D_8035F478; extern s32 D_8035F548; extern s32 D_8035F574;
extern s32 D_8035F8A0; extern s32 D_8035F8A4; extern s32 D_8035F8B0; extern s32 D_8035F8B4;
extern s32 D_8035FA38; extern s32 D_8035FA40;
extern char D_8CC880[]; extern char D_8CCB10[];
void gameLzDecompress(char *, s32, s32);
void gameClearTilemapLayer(s32 *);
void gameDrawTextOrTiles(s32 *, s32, s32, u16, s32, s32, s32);
void gameOv1SettingsLoop(void);
void func_8031EE1C(s32, s32);
void func_8031C764(void) {
    D_802082A4 = 0;
    if (1) gameLzDecompress(D_8CC880, *D_802082B8, D_8CCB10 - D_8CC880);
    gameClearTilemapLayer(&gameTextLayer0);
    gameDrawTextOrTiles(&gameTextLayer0, 11, 3, 0x8157, 0, 0, 36864);
    gameDrawTextOrTiles(&gameTextLayer0, 5, 6, 0x8002, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 5, 8, 0x8003, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 5, 10, 0x8004, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 5, 12, 0x8129, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 5, 14, 0x812A, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 5, 16, 0x80B4, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 5, 18, 0x8005, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 15, 22, 0x8006, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 18, 24, 0x8007, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 23, 26, 0x8000, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 6, 26, 0x8001, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 7, 20, 0x809D, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 30, 20, 0x809E, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 20, 6, D_80352A38[D_8035F3A8], 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 20, 8, D_80352A48[D_8035F478], 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 20, 10, D_80352A54[D_8035F548], 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 19, 12, D_80352A70[D_8035F8B0], 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 19, 14, D_80352A7C[D_8035F138], 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 19, 16, D_80352A78[D_8035F8B4], 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 20, 18, D_80352A5C[D_8035F574], 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 6, 22, D_80352A60[D_8035F2D8], 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 29, 22, D_80352A60[D_8035F2DC], 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 6, 24, D_80352A6C[D_8035F8A0], 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 29, 24, D_80352A6C[D_8035F8A4], 0, 0, 0);
    if (D_8020C038 == 0) {
        func_8031EE1C(D_8035FA38 + 6, 0);
        func_8031EE1C(D_8035FA40 + 0xF, 0);
    } else {
        func_8031EE1C(D_8035FA40 + 0xD, 0);
        if (D_8035FA38 == 7 || D_8035FA38 == 8) {
            func_8031EE1C(D_8035FA38 + 8, 0);
        } else {
            func_8031EE1C(D_8035FA38 + 6, 0);
        }
    }
    D_802082A4 = 1;
    gameOv1SettingsLoop();
}
