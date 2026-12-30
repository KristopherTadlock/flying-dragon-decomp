typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
typedef struct { char pad[0x10]; s32 f10; s32 f14; s32 f18; s32 f1C; } St;
typedef struct { char pad[0x168]; s32 f168; } Big;
extern St D_8035EBD0;
extern Big D_8020FE80;
extern s32 gameTextLayer0;
extern s32 D_8020FFE8;
extern u8 D_8035ECCC[];
extern u8 D_8035ED94[];
extern u8 D_8035EE00[];
extern u16 D_80354D1C[];
extern s32 D_8035EAF8;
extern s32 D_8035EAFC;
extern s32 D_8035EB00;
extern s32 D_8035EB04;
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32 *);
void func_8033A944(s32, s32, s32, s32, s32, s32, s32);
s32 func_8033A01C(s32, s32, s32);
s32 func_80339D50(s32);
void func_80339824(void) {
    s32 sum;
    s32 pad[4];
    s32 id0;
    s32 id1;
    s32 id2;
    s32 id3;
    s32 val0;
    s32 val1;
    s32 val2;
    s32 val3;
    id0 = D_8035ECCC[D_8035EBD0.f10];
    val0 = id0;
    if (id0 != 0xFF) {
        val0 = *(u16 *)((char *)&D_8020FE80 + id0 * 0x12 + 0x4956);
    }
    id1 = D_8035ED94[D_8035EBD0.f14];
    val1 = id1;
    if (id1 != 0xFF) {
        val1 = *(u16 *)((char *)&D_8020FE80 + id1 * 0x12 + 0x4956);
    }
    id2 = D_8035EE00[D_8035EBD0.f18 + 0x64];
    val2 = id2;
    if (id2 != 0xFF) {
        val2 = *(u16 *)((char *)&D_8020FE80 + id2 * 0x12 + 0x4956);
    }
    id3 = D_8035EE00[D_8035EBD0.f1C + 0x64];
    val3 = id3;
    if (id3 != 0xFF) {
        val3 = *(u16 *)((char *)&D_8020FE80 + id3 * 0x12 + 0x4956);
    }
    func_8033A944(1, D_8020FE80.f168 - 9, 0xFF, val0, val1, val2, val3);
    sum = func_8033A01C(1, D_8020FFE8 - 9, id0);
    sum = func_8033A01C(1, D_8020FFE8 - 9, id1) + sum;
    sum = func_8033A01C(1, D_8020FFE8 - 9, id2) + sum;
    sum = func_8033A01C(1, D_8020FFE8 - 9, id3) + sum;
    gameDrawTextOrTiles(&gameTextLayer0, 0x13, 0x10, D_80354D1C[func_80339D50(sum)], 2, 2, 0);
    if (D_8035EAF8 != 0xFF) {
        gameDrawTextOrTiles(&gameTextLayer0, 0x17, 0x10, D_8035EAF8 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles(&gameTextLayer0, 0x17, 0x10, 0x40A, 2, 2, 0);
    }
    if (D_8035EAFC != 0xFF) {
        gameDrawTextOrTiles(&gameTextLayer0, 0x1B, 0x10, D_8035EAFC + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles(&gameTextLayer0, 0x1B, 0x10, 0x40A, 2, 2, 0);
    }
    if (D_8035EB00 != 0xFF) {
        gameDrawTextOrTiles(&gameTextLayer0, 0x1F, 0x10, D_8035EB00 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles(&gameTextLayer0, 0x1F, 0x10, 0x40A, 2, 2, 0);
    }
    if (D_8035EB04 != 0xFF) {
        gameDrawTextOrTiles(&gameTextLayer0, 0x23, 0x10, D_8035EB04 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles(&gameTextLayer0, 0x23, 0x10, 0x40A, 2, 2, 0);
    }
}
