typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 D_8035FA0C;
extern s32 D_8035E780;
extern s32 D_8035E788;
extern s32 D_8035E794;
extern s32 D_8035E79C;
extern s32 D_8035E7D0;
extern s32 D_8035EAE8;
extern s32 D_8035EAEC;
extern s32 D_8035EAF0;
extern s32 D_8035E774;
extern s32 D_8020C038;
extern s32 D_8020FFDC;
extern s32 D_8020FFE8;
extern s32 D_8035EB5C;
extern s32 D_8035EB58;
extern char D_8035EBA8[];
extern s32 D_802082A4;
extern char D_8020FE80[];
extern void gameLoadSequence(s32);
extern void gameStartLoadedSequence(void);
extern s32 func_80327C88(s32);
extern void func_80328214(void);
extern void func_803326B0(void);
extern void func_8032EA28(void);
extern void func_803464AC(char *);
extern void func_8032B504(void);
extern s32 func_8032C644(void);
extern void func_800BF6D4(void);
extern void gameWaitFrames(s32);
extern void func_803402CC(void);
extern void gameFadeOutBlocking(s32);
extern void gameUnloadFontChunk(void);
extern void func_800ACA94(void);
extern void gameStopSequence(void);
extern void gameClearSpriteQueue(void);
extern void func_80098A80(void *, s32);
extern void gameUpdateStateChecksum(char *);
extern void gameLoadOverlay(s32, s32);
void func_803279F8(void) {
    s32 s0;
    s32 s3;
    s32 v;
    D_8035FA0C = 0;
    D_8035E780 = 0;
    D_8035E788 = 0;
    D_8035E794 = 0;
    D_8035E79C = 0;
    D_8035E7D0 = 0;
    D_8035EAE8 = 0;
    D_8035EAEC = 0;
    D_8035EAF0 = 0;
    D_8035E774 = 0;
    gameLoadSequence(0x31);
    gameStartLoadedSequence();
    s0 = 0;
    s3 = 0;
    if (D_8020C038 == 0) {
        v = D_8020FFDC;
        if (v < 9) {
            D_8035EB5C = 0;
        } else if (v == 0x14) {
            D_8035EB5C = 0;
        } else {
            D_8035EB5C = v - 9;
        }
    } else {
        v = D_8020FFE8;
        if (v < 9) {
            D_8035EB5C = 0;
        } else if (v == 0x14) {
            D_8035EB5C = 0;
        } else {
            D_8035EB5C = v - 9;
        }
    }
    do {
        switch (func_80327C88(s0)) {
        case 0:
            s3 = 1;
            break;
        case 1:
            func_80328214();
            D_8035FA0C = 0;
            if (D_8035EB58 == 2) {
                s0 = 0;
            } else {
                s0 = 1;
            }
            break;
        case 2:
            s0 = 1;
            func_803326B0();
            func_8032EA28();
            D_8035FA0C = 1;
            break;
        case 3:
            func_803464AC(D_8035EBA8);
            s0 = 1;
            func_8032B504();
            D_8035FA0C = 2;
            break;
        case 4:
            s0 = 0;
            if (func_8032C644() == 0) {
                func_800BF6D4();
            }
            gameLoadSequence(0x31);
            gameWaitFrames(1);
            gameStartLoadedSequence();
            D_8035FA0C = 3;
            break;
        case 5:
            s0 = 0;
            func_803402CC();
            func_800BF6D4();
            gameLoadSequence(0x31);
            gameWaitFrames(1);
            gameStartLoadedSequence();
            D_8035FA0C = 4;
            break;
        }
    } while (s3 == 0);
    gameFadeOutBlocking(0xC);
    D_802082A4 = 0;
    gameUnloadFontChunk();
    func_800ACA94();
    gameStopSequence();
    gameClearSpriteQueue();
    func_80098A80(0, 0);
    gameUpdateStateChecksum(D_8020FE80);
    gameLoadOverlay(0, D_8020C038 + 0xF);
}
