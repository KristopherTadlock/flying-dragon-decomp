typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct Big { char pad[0x424E]; struct Entry { u16 f; char pad[16]; } a[2][100]; };
struct Sel { s32 f[4]; };
extern s32 gameTextLayer0[];
extern struct Big D_8020FE80;
extern u16 D_80354D1C[];
extern s32 D_8035EAF8;
extern s32 D_8035EAFC;
extern s32 D_8035EB00;
extern s32 D_8035EB04;
extern struct Sel D_8035EBD0[];
extern u8 D_8035EC68[][100];
extern u8 D_8035ED30[][100];
extern u8 D_8035EE00[][100];
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
s32 func_80339D50(s32);
s32 func_8033A01C(s32, s32, s32);
void func_8033A944(s32, s32, s32, s32, s32, s32, s32);
void func_80348A60(s32 arg0, s32 arg1) {
    s32 total;
    s32 v0;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 idx0;
    s32 idx1;
    s32 idx2;
    s32 idx3;
    idx0 = D_8035EC68[arg0][D_8035EBD0[arg0].f[0]]; v0 = idx0; if (idx0 != 0xFF) v0 = D_8020FE80.a[arg0][idx0].f;
    idx1 = D_8035ED30[arg0][D_8035EBD0[arg0].f[1]];
    v1 = idx1;
    if (idx1 != 0xFF) {
        v1 = D_8020FE80.a[arg0][idx1].f;
    }
    idx2 = D_8035EE00[arg0][D_8035EBD0[arg0].f[2]];
    v2 = idx2;
    if (idx2 != 0xFF) {
        v2 = D_8020FE80.a[arg0][idx2].f;
    }
    idx3 = D_8035EE00[arg0][D_8035EBD0[arg0].f[3]];
    v3 = idx3;
    if (idx3 != 0xFF) {
        v3 = D_8020FE80.a[arg0][idx3].f;
    }
    func_8033A944(arg0, arg1, 0xFF, v0, v1, v2, v3);
    total = func_8033A01C(arg0, arg1, idx0);
    total = func_8033A01C(arg0, arg1, idx1) + total;
    total = func_8033A01C(arg0, arg1, idx2) + total;
    total = func_8033A01C(arg0, arg1, idx3) + total;
    gameDrawTextOrTiles(gameTextLayer0, 0x13, 0xC, D_80354D1C[func_80339D50(total)], 2, 2, 0);
    if (D_8035EAF8 != 0xFF) {
        gameDrawTextOrTiles(gameTextLayer0, 0x17, 0xC, D_8035EAF8 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles(gameTextLayer0, 0x17, 0xC, 0x40A, 2, 2, 0);
    }
    if (D_8035EAFC != 0xFF) {
        gameDrawTextOrTiles(gameTextLayer0, 0x1B, 0xC, D_8035EAFC + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles(gameTextLayer0, 0x1B, 0xC, 0x40A, 2, 2, 0);
    }
    if (D_8035EB00 != 0xFF) {
        gameDrawTextOrTiles(gameTextLayer0, 0x1F, 0xC, D_8035EB00 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles(gameTextLayer0, 0x1F, 0xC, 0x40A, 2, 2, 0);
    }
    if (D_8035EB04 != 0xFF) {
        gameDrawTextOrTiles(gameTextLayer0, 0x23, 0xC, D_8035EB04 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles(gameTextLayer0, 0x23, 0xC, 0x40A, 2, 2, 0);
    }
}
