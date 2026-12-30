typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct Entry { u16 f; char pad[16]; };
struct Big { char pad[0x3F8E]; u8 sel[2][11][6]; char pad2[0x23C]; struct Entry a[2][100]; };
extern s32 gameTextLayer0[];
extern s32 D_8020C038;
extern struct Big D_8020FE80;
extern u16 D_80212CDE[2][11][100];
extern s32 D_80353898[];
extern u16 D_80354CC0[];
extern s32 D_8035EB5C;
void gameTilemapFillRect(s32 *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
s32 func_80339D10(s32);
void func_8033B6C4(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8033B734(s32);
void func_8033B754(s32);
void func_8033E2AC(s32, s32, s32, s32);
void func_8032953C(void) {
    s32 i;
    s32 v;
    s32 s;
    i = 0;
    do {
        func_8033B734(i);
        i += 1;
    } while (i != 0x40);
    gameTilemapFillRect(gameTextLayer0, 8, 0xD, 0x1C, 8, 0xFFFF);
    gameDrawTextOrTiles(gameTextLayer0, 6, 0xA, 0x80EE, 0, 0, 0);
    gameDrawTextOrTiles(gameTextLayer0, 5, 0xD, 0x232, 2, 2, 0);
    gameDrawTextOrTiles(gameTextLayer0, 5, 0xF, 0x22A, 2, 2, 0);
    gameDrawTextOrTiles(gameTextLayer0, 5, 0x11, 0x230, 2, 2, 0);
    gameDrawTextOrTiles(gameTextLayer0, 5, 0x13, 0x230, 2, 2, 0);
    v = D_8020FE80.sel[D_8020C038][D_8035EB5C][0];
    if (v == 0xFF) {
        gameDrawTextOrTiles(gameTextLayer0, 0xB, 0xd, 0x80F9, 0, 0, 0);
        func_8033B6C4(0x28, 0x38, 0x68, 0x10, 0x10, D_80353898[0], D_80353898[1], D_80353898[2], -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80.a[D_8020C038][v].f;
        gameDrawTextOrTiles(gameTextLayer0, 0xB, 0xd, s + 0x8000, 0, 5, 0);
        gameDrawTextOrTiles(gameTextLayer0, 9, 0xd, D_80354CC0[func_80339D10(D_80212CDE[D_8020C038][D_8035EB5C][s])], 2, 2, 0);
        func_8033E2AC(s, 0x38, 0x68, 0x28);
    }
    v = D_8020FE80.sel[D_8020C038][D_8035EB5C][1];
    if (v == 0xFF) {
        gameDrawTextOrTiles(gameTextLayer0, 0xB, 0xf, 0x80F9, 0, 0, 0);
        func_8033B6C4(0x29, 0x38, 0x78, 0x10, 0x10, D_80353898[0], D_80353898[1], D_80353898[2], -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80.a[D_8020C038][v].f;
        gameDrawTextOrTiles(gameTextLayer0, 0xB, 0xf, s + 0x8000, 0, 5, 0);
        gameDrawTextOrTiles(gameTextLayer0, 9, 0xf, D_80354CC0[func_80339D10(D_80212CDE[D_8020C038][D_8035EB5C][s])], 2, 2, 0);
        func_8033E2AC(s, 0x38, 0x78, 0x29);
    }
    if (&D_8020FE80) {}
    v = D_8020FE80.sel[D_8020C038][D_8035EB5C][2];
    if (v == 0xFF) {
        gameDrawTextOrTiles(gameTextLayer0, 0xB, 0x11, 0x80F9, 0, 0, 0);
        func_8033B6C4(0x2a, 0x38, 0x88, 0x10, 0x10, D_80353898[0], D_80353898[1], D_80353898[2], -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80.a[D_8020C038][v].f;
        gameDrawTextOrTiles(gameTextLayer0, 0xB, 0x11, s + 0x8000, 0, 5, 0);
        gameDrawTextOrTiles(gameTextLayer0, 9, 0x11, D_80354CC0[func_80339D10(D_80212CDE[D_8020C038][D_8035EB5C][s])], 2, 2, 0);
        func_8033E2AC(s, 0x38, 0x88, 0x2a);
    }
    v = D_8020FE80.sel[D_8020C038][D_8035EB5C][3];
    if (v == 0xFF) {
        gameDrawTextOrTiles(gameTextLayer0, 0xB, 0x13, 0x80F9, 0, 0, 0);
        func_8033B6C4(0x2b, 0x38, 0x98, 0x10, 0x10, D_80353898[0], D_80353898[1], D_80353898[2], -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80.a[D_8020C038][v].f;
        gameDrawTextOrTiles(gameTextLayer0, 0xB, 0x13, s + 0x8000, 0, 5, 0);
        gameDrawTextOrTiles(gameTextLayer0, 9, 0x13, D_80354CC0[func_80339D10(D_80212CDE[D_8020C038][D_8035EB5C][s])], 2, 2, 0);
        func_8033E2AC(s, 0x38, 0x98, 0x2b);
    }
    func_8033B754(1);
}
