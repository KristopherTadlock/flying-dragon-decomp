typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 D_8016B310;
extern s32 gameTextLayer0;
typedef struct { u16 vals[6]; } Entry;
typedef struct { u8 pad[0x11D4]; Entry entries[1]; } Big;
extern Big D_8020FE80;
void func_803315A8(s32 *, s32, s32, s32, s32, s32);
void gameDrawGlyphStream(s32 *, s32, s32, u16 *);
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
void func_803303A8(s32 arg0, s32 arg1) {
    s32 i;
    u16 *sp2;
    u16 *bp;
    u16 buf[11];
    func_803315A8(&D_8016B310, 5, 2, !arg1 ? 0x13 : 0x14, 1, 1);
    sp2 = (u16 *)((u8 *)&D_8020FE80 + arg0 * 12);
    for (i = 0; i < 6; i++) {
        buf[i] = sp2[0x11D4 / 2];
        if (!(buf[i] & 0xF000)) {
            buf[i] |= 0x9000;
        }
        sp2++;
    }
    buf[i] = 0xFFFC;
    gameDrawGlyphStream(&gameTextLayer0, 10, 2, buf);
    gameDrawTextOrTiles(&gameTextLayer0, 0x12, 2, 0x81A0, 0, 0, 0x9000);
}
