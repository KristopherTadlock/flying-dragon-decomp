typedef int s32;
extern s32 D_8035FB14;
extern s32 D_802082A4;
extern s32 gameTextLayer0;
extern s32 gamePadPressed;
extern s32 D_80357DA0[];
extern void gameStopSequence(void);
extern void gameFadeOutBlocking(s32);
extern void func_800A0374(s32);
extern void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_80344B44(void);
extern void func_8031EE1C(s32, s32);
extern void gameFadeInBlocking(s32, s32);
extern void gameWaitFrames(s32);
extern void gamePlaySound(s32);
extern void func_800ACA94(void);

void func_80344978(void) {
    D_8035FB14 = 0;
    gameStopSequence();
    gameFadeOutBlocking(0xC);
    D_802082A4 = 0;
    func_800A0374(7);
    gameDrawTextOrTiles(&gameTextLayer0, 0xA, 0xF, 0x8082, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x14, 0xF, 0x8050, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0xF, 0x13, 0x8082, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0xD, 0x15, 0x8068, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 9, 0x19, 0x8085, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x16, 0x19, 0x8000, 0, 0, 0);
    func_80344B44();
    func_8031EE1C(0x13, 0);
    D_802082A4 = 1;
    gameFadeInBlocking(1, 0xC);
    while (1) {
        gameWaitFrames(1);
        func_80344B44();
        if (gamePadPressed & 0x80008000) {
            gamePlaySound(D_80357DA0[D_8035FB14]);
        }
        if (gamePadPressed & 0x40004000) {
            break;
        }
    }
    gamePlaySound(0xC9);
    func_800ACA94();
}
