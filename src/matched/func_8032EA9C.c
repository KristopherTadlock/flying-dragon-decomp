typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { u8 pad[0x10]; s32 *p; } Seg;
extern s32 gamePadPressed;
extern s32 gamePad2Pressed;
extern Seg D_8016B310;
extern s32 gameTextLayer0;
extern s32 D_8020C038;
extern s32 D_80355094;
extern u16 D_803551D0[];
extern s32 D_8035EAE8;
extern u8 D_8D6B10[];
extern u8 D_8D6E00[];
extern void gameWaitFrames(s32);
extern s32 gameLzDecompress(u8 *, s32, s32);
extern void gamePlaySound(s32);
extern void gameClearTilemapLayer(s32 *);
extern void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_80326CF4(s32 *, s32, s32);
extern void func_803303A8(s32, s32);
extern void func_8033048C(void);
extern s32 func_80336140(s32, s32);

s32 func_8032EA9C(void) {
    s32 i;
    u8 *p;
    s32 buttons;
    s32 ret;
    gameClearTilemapLayer(&gameTextLayer0); gameLzDecompress(D_8D6B10, *D_8016B310.p, D_8D6E00 - D_8D6B10);
    i = 0;
    p = (u8 *)*D_8016B310.p + 0x328;
    do {
        i++;
        p += 2;
        *(u16 *)(p - 2) = *(u16 *)(p + 0x9E);
        *(u16 *)(p + 0x9E) = *(u16 *)(p + 0x4E) = 0;
    } while (i < 0x16);
    gameDrawTextOrTiles(&gameTextLayer0, 6, 4, 0x810B, 0, 0, 0x9000);
    if (D_8020C038 == 0) {
        gameDrawTextOrTiles(&gameTextLayer0, 0x1C, 3, 0x84C, 6, 4, 0);
    } else {
        gameDrawTextOrTiles(&gameTextLayer0, 0x1C, 3, 0x852, 6, 4, 0);
    }
    func_803303A8(D_8020C038, 1);
    func_8033048C();
    gameDrawTextOrTiles(&gameTextLayer0, 6, 6, 0x80CC, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x11, 6, func_80336140(0x50, D_8020C038) + 0xE000, 3, 1, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x14, 6, 0x634, 1, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x15, 6, 0xE064, 3, 0, 0x9000);
    gameDrawTextOrTiles(&gameTextLayer0, 6, 8, 0x80CD, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x11, 8, func_80336140(0x51, D_8020C038) + 0xE000, 3, 1, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x14, 8, 0x634, 1, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x15, 8, 0xE064, 3, 0, 0x9000);
    gameDrawTextOrTiles(&gameTextLayer0, 4, 0x15, D_803551D0[D_8035EAE8], 0, 3, 0);
    func_80326CF4(&D_80355094, D_8035EAE8, 0);
    i = 0;
    while (1) {
        gameWaitFrames(0);
        if (D_8020C038 == 0) {
            buttons = gamePadPressed;
        } else {
            buttons = gamePad2Pressed;
        }
        if (buttons & 0x8000) {
            gamePlaySound(0x1F);
            ret = 1;
            break;
        }
        if (buttons & 0x4000) {
            gamePlaySound(0xC9);
            ret = 0;
            break;
        }
        if (buttons & 0xC00) {
            gamePlaySound(0x1F);
            if (buttons & 0x800) {
                buttons = 0;
                if (D_8035EAE8 == 0) {
                    buttons = 0x80;
                } else {
                    D_8035EAE8--;
                }
            } else {
                buttons = 0;
                if (D_8035EAE8 == 1) {
                    buttons = 0x80;
                } else {
                    D_8035EAE8++;
                }
            }
            func_80326CF4(&D_80355094, D_8035EAE8, 0);
            if (buttons != 0x80) {
                gameDrawTextOrTiles(&gameTextLayer0, 4, 0x15, D_803551D0[D_8035EAE8], 0, 3, 0);
            }
        }
        i++;
        i %= 20;
        func_80326CF4(&D_80355094, D_8035EAE8, 0);
    }
    return ret;
}
