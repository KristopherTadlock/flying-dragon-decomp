typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { s32 unk0; s32 unk4; } Pair;
extern s32 gamePadPressed;
extern s32 gameTextLayer0;
extern s32 D_802082A4;
extern s32 D_8020AE9C;
extern char D_8020FE80[];
extern s32 D_8020FED4;
extern Pair *D_80357458[];
extern s32 D_8035FAD8;
extern s32 D_8035FAE0;
extern s32 D_8035FB14;
extern void gameWaitFrames(s32);
extern void gameFadeInBlocking(s32, s32);
extern void gameFadeOutBlocking(s32);
extern void func_800A0374(s32);
extern void gameUpdateStateChecksum(char *);
extern void gameStopSequence(void);
extern void gameLoadSoundBank(s32, s32);
extern void gamePlaySound(s32);
extern void func_800ACA94(void);
extern void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_8031EE1C(s32, s32);
extern void func_8034473C(void);
extern void func_80344884(void);
void func_8034443C(void) {
    s32 pad[3];
    s32 saved;
    s32 prev;
    s32 v;
    saved = *(s32 *)(D_8020FE80 + 0x54);
    *(s32 *)(D_8020FE80 + 0x54) = 0;
    gameUpdateStateChecksum(D_8020FE80);
    D_8035FAD8 = 0;
    D_8035FAE0 = 0;
    D_8035FB14 = 0;
    prev = 0xFF;
    D_8020AE9C = 0;
    gameStopSequence();
    gameFadeOutBlocking(0xC);
    D_802082A4 = 0;
    func_800A0374(7);
    gameDrawTextOrTiles(&gameTextLayer0, 0xC, 0xF, 0x8081, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x12, 0xF, 0x8050, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0xF, 0x11, 0x8043, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x11, 0x15, 0x8081, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 9, 0x19, 0x8085, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x16, 0x19, 0x8000, 0, 0, 0);
    func_8031EE1C(D_8035FAD8 + 0x11, 0);
    func_8034473C();
    func_80344884();
    D_802082A4 = 1;
    gameFadeInBlocking(1, 0xC);
    do {
        gameWaitFrames(1);
        func_8034473C();
        func_80344884();
        if (gamePadPressed & 0x0C000C00) {
            gamePlaySound(0x1F);
            D_8035FAD8 ^= 1;
            func_8031EE1C((D_8035FAD8 ^ 1) + 0x11, 1);
            func_8031EE1C(D_8035FAD8 + 0x11, 0);
        }
        if (gamePadPressed & 0x80008000) {
            Pair *p;
            p = D_80357458[D_8035FAE0];
            if (prev != p[D_8035FB14].unk0) {
                prev = p[D_8035FB14].unk0;
                if (D_8035FAE0 == 0x13 || D_8035FAE0 == 0x14) {
                    gameLoadSoundBank(1, prev & 0xFF);
                } else {
                    gameLoadSoundBank(2, prev & 0xFF);
                }
            }
            {
                s32 a;
                if (D_8035FAE0 == 0x13 || D_8035FAE0 == 0x14) {
                    a = D_8035FB14 + 0x20;
                } else {
                    a = p[D_8035FB14].unk4 + 0x41;
                }
                gamePlaySound(a);
            }
        }
    } while (!(gamePadPressed & 0x40004000));
    gamePlaySound(0xC9);
    func_800ACA94();
    D_8020FED4 = saved;
}
