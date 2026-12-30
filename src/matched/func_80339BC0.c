typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;


extern char D_8016B310[];
extern char D_80355684[];
extern char D_8035597C[];
extern char D_80355C74[];
extern char D_80355F6C[];
extern void gameDrawTilemapStream(char *, s32, s32, char *);
void func_80339BC0(s32 arg0) {
    s32 i;
    char *p;
    switch (arg0) {
    case 0:
        for (i = 0, p = D_80355684; i < 0xA; i++, p += 0x4C) {
            gameDrawTilemapStream(D_8016B310, 2, i + 2, p);
        }
        break;
    case 1:
        for (i = 0, p = D_8035597C; i < 0xA; i++, p += 0x4C) {
            gameDrawTilemapStream(D_8016B310, 2, i + 0x12, p);
        }
        break;
    case 2:
        for (i = 0, p = D_80355C74; i < 0xA; i++, p += 0x4C) {
            gameDrawTilemapStream(D_8016B310, 2, i + 2, p);
        }
        break;
    case 3:
        for (i = 0, p = D_80355F6C; i < 0xA; i++, p += 0x4C) {
            gameDrawTilemapStream(D_8016B310, 2, i + 0x12, p);
        }
        break;
    }
}
