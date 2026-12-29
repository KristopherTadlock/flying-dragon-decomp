typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
struct A { u16 f[6]; };
struct Big { u8 pad[0x11D4]; struct A a[2]; };
extern struct Big D_8020FE80;
extern s32 D_8020C038;
extern s32 gameTextLayer0;
extern s32 D_8035E148;
void gameTilemapFillRect(void *, s32, s32, s32, s32, s32);
s32 func_8033F1F0(u16 *, s32);
void gameDrawGlyphStream(void *, s32, s32, u16 *);
void func_8033E3B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 buf[8];
    s32 i;
    gameTilemapFillRect(&gameTextLayer0, arg0, arg1, 0xC, 2, 0xFFFF);
    if (arg3 == 0xFF) {
        return;
    }
    if (D_8035E148 == 1) {
        buf[func_8033F1F0(buf, arg3)] = 0xFFFC;
    } else {
        for (i = 0; i < 6; i++) {
            buf[i] = D_8020FE80.a[D_8020C038].f[i];
        }
        buf[i] = 0xFFFC;
    }
    if (arg2 != 0) {
        gameDrawGlyphStream(&gameTextLayer0, arg0, arg1, buf);
    }
}
