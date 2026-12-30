typedef int s32;
extern s32 D_8035FB14;
extern s32 D_802082A4;
extern s32 gameTextLayer0;
extern s32 gamePadPressed;
extern s32 D_80357C7C[];
void gameStopSequence(void);
void gameFadeOutBlocking(s32);
void func_800A0374(s32);
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
void func_80344E2C(void);
void func_8031EE1C(s32, s32);
void gameFadeInBlocking(s32, s32);
void gameWaitFrames(s32);
s32 gameGetSequenceState(void);
void gameLoadSequence(s32);
void gameStartLoadedSequence(void);
void gamePlaySound(s32);
void func_80344BE4(void) {
    D_8035FB14 = 0;
    gameStopSequence();
    gameFadeOutBlocking(0xC);
    D_802082A4 = 0;
    func_800A0374(7);
    gameDrawTextOrTiles(&gameTextLayer0, 9, 0xF, 0x8083, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x15, 0xF, 0x8050, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0xE, 0x13, 0x8083, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 9, 0x19, 0x8085, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x16, 0x19, 0x8000, 0, 0, 0);
    func_80344E2C();
    func_8031EE1C(0x14, 0);
    D_802082A4 = 1;
    gameFadeInBlocking(1, 0xC);
    while (1) {
        gameWaitFrames(1);
        func_80344E2C();
        if (gamePadPressed & 0x80008000) {
            if (gameGetSequenceState()) {
                gameStopSequence();
                while (gameGetSequenceState()) {
                }
                gameDrawTextOrTiles(&gameTextLayer0, 9, 0x19, 0x8085, 0, 0, 0);
            } else {
                gameLoadSequence(D_80357C7C[D_8035FB14] + 2);
                gameStartLoadedSequence();
                gameDrawTextOrTiles(&gameTextLayer0, 9, 0x19, 0x80A6, 0, 0, 0);
            }
        }
        if (gamePadPressed & 0x40004000) {
            break;
        }
    }
    gamePlaySound(0xC9);
    if (gameGetSequenceState()) {
        gameStopSequence();
        while (gameGetSequenceState()) {
        }
    }
}
