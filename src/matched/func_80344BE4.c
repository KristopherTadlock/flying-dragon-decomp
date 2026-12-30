typedef int s32;
extern s32 D_8035FB14;
extern s32 D_802082A4;
extern s32 gameTextLayer0;
extern s32 D_8013F97C;
extern s32 D_80357C7C[];
void func_800ABA5C(void);
void func_80099650(s32);
void func_800A0374(s32);
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
void func_80344E2C(void);
void func_8031EE1C(s32, s32);
void func_800995AC(s32, s32);
void gameWaitFrames(s32);
s32 func_800ABA80(void);
void func_800AB910(s32);
void func_800AB9B4(void);
void func_800AC384(s32);
void func_80344BE4(void) {
    D_8035FB14 = 0;
    func_800ABA5C();
    func_80099650(0xC);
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
    func_800995AC(1, 0xC);
    while (1) {
        gameWaitFrames(1);
        func_80344E2C();
        if (D_8013F97C & 0x80008000) {
            if (func_800ABA80()) {
                func_800ABA5C();
                while (func_800ABA80()) {
                }
                gameDrawTextOrTiles(&gameTextLayer0, 9, 0x19, 0x8085, 0, 0, 0);
            } else {
                func_800AB910(D_80357C7C[D_8035FB14] + 2);
                func_800AB9B4();
                gameDrawTextOrTiles(&gameTextLayer0, 9, 0x19, 0x80A6, 0, 0, 0);
            }
        }
        if (D_8013F97C & 0x40004000) {
            break;
        }
    }
    func_800AC384(0xC9);
    if (func_800ABA80()) {
        func_800ABA5C();
        while (func_800ABA80()) {
        }
    }
}
