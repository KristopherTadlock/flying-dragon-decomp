typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 gameTextLayer0[];
extern s32 D_8020C038;
extern u16 D_80354D1C[];
extern s32 D_8035EAF8[];
extern s32 D_8035EB5C;
extern s32 D_8035EBA4;
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
s32 func_80339D50(s32);
s32 func_80339E00(s32, s32, s32);
s32 func_8033A01C(s32, s32, s32);
void func_8033A140(s32, s32);
void func_8033A944(s32, s32, s32, s32, s32, s32, s32);
void func_80335D3C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 total;
    s32 idx;
    if (arg0 == 0) {
        func_8033A140(D_8020C038, D_8035EB5C);
    } else {
        func_8033A944(D_8020C038, D_8035EB5C, arg1, arg2, arg3, arg4, arg5);
    }
    total = 0;
    switch (arg1) {
    case 0:
        total = func_8033A01C(D_8020C038, D_8035EB5C, D_8035EBA4);
        total = func_80339E00(D_8020C038, D_8035EB5C, 1) + total;
        total = func_80339E00(D_8020C038, D_8035EB5C, 2) + total;
        total = func_80339E00(D_8020C038, D_8035EB5C, 3) + total;
        break;
    case 1:
        total = func_80339E00(D_8020C038, D_8035EB5C, 0);
        total = func_8033A01C(D_8020C038, D_8035EB5C, D_8035EBA4) + total;
        total = func_80339E00(D_8020C038, D_8035EB5C, 2) + total;
        total = func_80339E00(D_8020C038, D_8035EB5C, 3) + total;
        break;
    case 2:
        total = func_80339E00(D_8020C038, D_8035EB5C, 0);
        total = func_80339E00(D_8020C038, D_8035EB5C, 1) + total;
        total = func_8033A01C(D_8020C038, D_8035EB5C, D_8035EBA4) + total;
        total = func_80339E00(D_8020C038, D_8035EB5C, 3) + total;
        break;
    case 3:
        total = func_80339E00(D_8020C038, D_8035EB5C, 0);
        total = func_80339E00(D_8020C038, D_8035EB5C, 1) + total;
        total = func_80339E00(D_8020C038, D_8035EB5C, 2) + total;
        total = func_8033A01C(D_8020C038, D_8035EB5C, D_8035EBA4) + total;
        break;
    }
    idx = func_80339D50(total);
    gameDrawTextOrTiles(gameTextLayer0, 0x1A, 4, D_80354D1C[idx], 2, 2, 0);
    if (D_8035EAF8[0] != 0xFF) {
        gameDrawTextOrTiles(gameTextLayer0, 0xC, 6, D_8035EAF8[0] + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles(gameTextLayer0, 0xC, 6, 0x40A, 2, 2, 0);
    }
    if (D_8035EAF8[1] != 0xFF) {
        gameDrawTextOrTiles(gameTextLayer0, 0x11, 6, D_8035EAF8[1] + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles(gameTextLayer0, 0x11, 6, 0x40A, 2, 2, 0);
    }
    if (D_8035EAF8[2] != 0xFF) {
        gameDrawTextOrTiles(gameTextLayer0, 0x16, 6, D_8035EAF8[2] + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles(gameTextLayer0, 0x16, 6, 0x40A, 2, 2, 0);
    }
    if (D_8035EAF8[3] != 0xFF) {
        gameDrawTextOrTiles(gameTextLayer0, 0x1B, 6, D_8035EAF8[3] + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles(gameTextLayer0, 0x1B, 6, 0x40A, 2, 2, 0);
    }
}
