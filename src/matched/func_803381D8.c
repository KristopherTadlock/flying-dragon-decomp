typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { u8 f[4]; char pad[2]; } Y;
typedef struct { u16 unk0; char pad[16]; } A;
typedef struct { char pad[0x168]; s32 unk168; char pad2[0x2E5E - 0x16C]; u16 x[2][11][100]; Y y[2][11]; char pad3[0x424E - 0x4012]; A a[2][100]; } Big;
extern Big D_8020FE80;
extern s32 gameTextLayer0; extern s32 D_8020C038;
extern s32 D_80353898[]; extern u16 D_80354CC0[];
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
s32 func_80339D10(u16);
void func_8033B6C4(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8033B754(s32);
void func_8033E2AC(s32, s32, s32, s32);
void func_803381D8(void) {
    s32 v; s32 s; s32 pad; s32 saved;
    gameDrawTextOrTiles(&gameTextLayer0, 7, 0x13, 0x232, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 7, 0x15, 0x22A, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 7, 0x17, 0x230, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 7, 0x19, 0x230, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 6, 0x1B, 0x51E, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x24, 0x1B, 0x520, 2, 2, 0);
    saved = D_8020C038;
    D_8020C038 = 1;
    v = D_8020FE80.y[0][D_8020FE80.unk168 + 2].f[0];
    if (v == 0xFF) {
        gameDrawTextOrTiles(&gameTextLayer0, 0xD, 19, 0x80F9, 0, 0, 0);
        func_8033B6C4(44, 0x48, 152, 0x10, 0x10, D_80353898[0], D_80353898[1], D_80353898[2], -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80.a[1][v].unk0;
        gameDrawTextOrTiles(&gameTextLayer0, 0xD, 19, s + 0x8000, 0, 5, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 0xB, 19, D_80354CC0[func_80339D10(D_8020FE80.x[0][D_8020FE80.unk168 + 2][s])], 2, 2, 0);
        func_8033E2AC(s, 0x48, 152, 44);
    }
    v = D_8020FE80.y[0][D_8020FE80.unk168 + 2].f[1];
    if (v == 0xFF) {
        gameDrawTextOrTiles(&gameTextLayer0, 0xD, 21, 0x80F9, 0, 0, 0);
        func_8033B6C4(45, 0x48, 168, 0x10, 0x10, D_80353898[0], D_80353898[1], D_80353898[2], -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80.a[1][v].unk0;
        gameDrawTextOrTiles(&gameTextLayer0, 0xD, 21, s + 0x8000, 0, 5, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 0xB, 21, D_80354CC0[func_80339D10(D_8020FE80.x[0][D_8020FE80.unk168 + 2][s])], 2, 2, 0);
        func_8033E2AC(s, 0x48, 168, 45);
    }
    v = D_8020FE80.y[0][D_8020FE80.unk168 + 2].f[2];
    if (v == 0xFF) {
        gameDrawTextOrTiles(&gameTextLayer0, 0xD, 23, 0x80F9, 0, 0, 0);
        func_8033B6C4(46, 0x48, 184, 0x10, 0x10, D_80353898[0], D_80353898[1], D_80353898[2], -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80.a[1][v].unk0;
        gameDrawTextOrTiles(&gameTextLayer0, 0xD, 23, s + 0x8000, 0, 5, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 0xB, 23, D_80354CC0[func_80339D10(D_8020FE80.x[0][D_8020FE80.unk168 + 2][s])], 2, 2, 0);
        func_8033E2AC(s, 0x48, 184, 46);
    }
    v = D_8020FE80.y[0][D_8020FE80.unk168 + 2].f[3];
    if (v == 0xFF) {
        gameDrawTextOrTiles(&gameTextLayer0, 0xD, 25, 0x80F9, 0, 0, 0);
        func_8033B6C4(47, 0x48, 200, 0x10, 0x10, D_80353898[0], D_80353898[1], D_80353898[2], -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80.a[1][v].unk0;
        gameDrawTextOrTiles(&gameTextLayer0, 0xD, 25, s + 0x8000, 0, 5, 0);
        gameDrawTextOrTiles(&gameTextLayer0, 0xB, 25, D_80354CC0[func_80339D10(D_8020FE80.x[0][D_8020FE80.unk168 + 2][s])], 2, 2, 0);
        func_8033E2AC(s, 0x48, 200, 47);
    }
    D_8020C038 = saved;
    func_8033B754(1);
}
