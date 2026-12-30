typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct Big { u8 pad[0x15C]; s32 unk15C; u8 pad2[8]; s32 unk168; };
extern struct Big D_8020FE80;
extern s32 D_8035EBD0[];
extern u8 D_8035EC68[];
extern u8 D_8035ED30[];
extern u8 D_8035EE00[];
extern u16 D_80354D1C[];
extern s32 D_8035EAF8;
extern s32 D_8035EAFC;
extern s32 D_8035EB00;
extern s32 D_8035EB04;
extern char gameTextLayer0[];
void func_8033A944(s32, s32, s32, s32, s32, s32, s32);
s32 func_8033A01C(s32, s32, s32);
s32 func_80339D50(s32);
void gameDrawTextOrTiles(char *, s32, s32, s32, s32, s32, s32);
void func_80339488(s32 arg0) {
    s32 sum;
    s32 fp;
    s32 val0;
    s32 val1;
    s32 val2;
    s32 val3;
    s32 id0;
    s32 id1;
    s32 id2;
    s32 id3;
    if (arg0 != 3) {
        fp = D_8020FE80.unk15C - 9;
    } else {
        fp = D_8020FE80.unk168 - 9;
    }
    id0 = D_8035EC68[D_8035EBD0[0]];
    val0 = id0;
    if (id0 != 0xFF) {
        val0 = *(u16 *)((u8 *)&D_8020FE80 + id0 * 0x12 + 0x424E);
    }
    id1 = D_8035ED30[D_8035EBD0[1]];
    val1 = id1;
    if (id1 != 0xFF) {
        val1 = *(u16 *)((u8 *)&D_8020FE80 + id1 * 0x12 + 0x424E);
    }
    id2 = D_8035EE00[D_8035EBD0[2]];
    val2 = id2;
    if (id2 != 0xFF) {
        val2 = *(u16 *)((u8 *)&D_8020FE80 + id2 * 0x12 + 0x424E);
    }
    id3 = D_8035EE00[D_8035EBD0[3]];
    val3 = id3;
    if (id3 != 0xFF) {
        val3 = *(u16 *)((u8 *)&D_8020FE80 + id3 * 0x12 + 0x424E);
    }
    func_8033A944(0, fp, 0xFF, val0, val1, val2, val3);
    sum = func_8033A01C(0, fp, id0);
    sum = func_8033A01C(0, fp, id1) + sum;
    sum = func_8033A01C(0, fp, id2) + sum;
    sum = func_8033A01C(0, fp, id3) + sum;
    gameDrawTextOrTiles(gameTextLayer0, 0x13, 0xC, D_80354D1C[func_80339D50(sum)], 2, 2, 0);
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
