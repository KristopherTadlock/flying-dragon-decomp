typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;

extern s32 D_8035FA34;
extern s32 D_8035FA4C;
extern s32 gameTextLayer0;
void func_80323980(void);
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
void func_803247BC(s32);
void func_803239E4(void);
s32 func_80323AE4(void);
s32 func_80323844(void) {
    s32 ret = 1;
    if (D_8035FA34 & 0x80) {
        switch (D_8035FA4C) {
        case 0: func_80323980(); break;
        case 1:
            gameDrawTextOrTiles(&gameTextLayer0, 12, 13, 0x80B8, 0, 0, 0);
            gameDrawTextOrTiles(&gameTextLayer0, 12, 15, 0x80B9, 0, 0, 0);
            gameDrawTextOrTiles(&gameTextLayer0, 12, 17, 0x80BA, 0, 0, 0);
            func_803247BC(0);
            D_8035FA4C++;
            break;
        case 2: func_803239E4(); break;
        case 3:
            ret = func_80323AE4();
            if (ret == 0xFF) { D_8035FA4C = 2; ret = 1; }
            break;
        }
    }
    return ret;
}
