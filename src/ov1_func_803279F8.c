#include "common.h"









extern s32 D_8035FA0C_func_803279F8;
extern s32 D_8035E780_func_803279F8;
extern s32 D_8035E788_func_803279F8;
extern s32 D_8035E794_func_803279F8;
extern s32 D_8035E79C_func_803279F8;
extern s32 D_8035E7D0_func_803279F8;
extern s32 D_8035EAE8_func_803279F8;
extern s32 D_8035EAEC_func_803279F8;
extern s32 D_8035EAF0_func_803279F8;
extern s32 D_8035E774_func_803279F8;
extern s32 D_8020C038_func_803279F8;
extern s32 D_8020FFDC_func_803279F8;
extern s32 D_8020FFE8_func_803279F8;
extern s32 D_8035EB5C_func_803279F8;
extern s32 D_8035EB58_func_803279F8;
extern char D_8035EBA8_func_803279F8[];
extern s32 D_802082A4_func_803279F8;
extern char D_8020FE80_func_803279F8[];
extern void gameLoadSequence_func_803279F8(s32);
extern void gameStartLoadedSequence_func_803279F8(void);
extern s32 func_80327C88_func_803279F8(s32);
extern void func_80328214_func_803279F8(void);
extern void func_803326B0_func_803279F8(void);
extern void func_8032EA28_func_803279F8(void);
extern void func_803464AC_func_803279F8(char *);
extern void func_8032B504_func_803279F8(void);
extern s32 func_8032C644_func_803279F8(void);
extern void func_800BF6D4_func_803279F8(void);
extern void gameWaitFrames_func_803279F8(s32);
extern void func_803402CC_func_803279F8(void);
extern void gameFadeOutBlocking_func_803279F8(s32);
extern void gameUnloadFontChunk_func_803279F8(void);
extern void func_800ACA94_func_803279F8(void);
extern void gameStopSequence_func_803279F8(void);
extern void gameClearSpriteQueue_func_803279F8(void);
extern void func_80098A80_func_803279F8(void *, s32);
extern void gameUpdateStateChecksum_func_803279F8(char *);
extern void gameLoadOverlay_func_803279F8(s32, s32);
void func_803279F8(void) {
    s32 s0;
    s32 s3;
    s32 v;
    D_8035FA0C_func_803279F8 = 0;
    D_8035E780_func_803279F8 = 0;
    D_8035E788_func_803279F8 = 0;
    D_8035E794_func_803279F8 = 0;
    D_8035E79C_func_803279F8 = 0;
    D_8035E7D0_func_803279F8 = 0;
    D_8035EAE8_func_803279F8 = 0;
    D_8035EAEC_func_803279F8 = 0;
    D_8035EAF0_func_803279F8 = 0;
    D_8035E774_func_803279F8 = 0;
    gameLoadSequence_func_803279F8(0x31);
    gameStartLoadedSequence_func_803279F8();
    s0 = 0;
    s3 = 0;
    if (D_8020C038_func_803279F8 == 0) {
        v = D_8020FFDC_func_803279F8;
        if (v < 9) {
            D_8035EB5C_func_803279F8 = 0;
        } else if (v == 0x14) {
            D_8035EB5C_func_803279F8 = 0;
        } else {
            D_8035EB5C_func_803279F8 = v - 9;
        }
    } else {
        v = D_8020FFE8_func_803279F8;
        if (v < 9) {
            D_8035EB5C_func_803279F8 = 0;
        } else if (v == 0x14) {
            D_8035EB5C_func_803279F8 = 0;
        } else {
            D_8035EB5C_func_803279F8 = v - 9;
        }
    }
    do {
        switch (func_80327C88_func_803279F8(s0)) {
        case 0:
            s3 = 1;
            break;
        case 1:
            func_80328214_func_803279F8();
            D_8035FA0C_func_803279F8 = 0;
            if (D_8035EB58_func_803279F8 == 2) {
                s0 = 0;
            } else {
                s0 = 1;
            }
            break;
        case 2:
            s0 = 1;
            func_803326B0_func_803279F8();
            func_8032EA28_func_803279F8();
            D_8035FA0C_func_803279F8 = 1;
            break;
        case 3:
            func_803464AC_func_803279F8(D_8035EBA8_func_803279F8);
            s0 = 1;
            func_8032B504_func_803279F8();
            D_8035FA0C_func_803279F8 = 2;
            break;
        case 4:
            s0 = 0;
            if (func_8032C644_func_803279F8() == 0) {
                func_800BF6D4_func_803279F8();
            }
            gameLoadSequence_func_803279F8(0x31);
            gameWaitFrames_func_803279F8(1);
            gameStartLoadedSequence_func_803279F8();
            D_8035FA0C_func_803279F8 = 3;
            break;
        case 5:
            s0 = 0;
            func_803402CC_func_803279F8();
            func_800BF6D4_func_803279F8();
            gameLoadSequence_func_803279F8(0x31);
            gameWaitFrames_func_803279F8(1);
            gameStartLoadedSequence_func_803279F8();
            D_8035FA0C_func_803279F8 = 4;
            break;
        }
    } while (s3 == 0);
    gameFadeOutBlocking_func_803279F8(0xC);
    D_802082A4_func_803279F8 = 0;
    gameUnloadFontChunk_func_803279F8();
    func_800ACA94_func_803279F8();
    gameStopSequence_func_803279F8();
    gameClearSpriteQueue_func_803279F8();
    func_80098A80_func_803279F8(0, 0);
    gameUpdateStateChecksum_func_803279F8(D_8020FE80_func_803279F8);
    gameLoadOverlay_func_803279F8(0, D_8020C038_func_803279F8 + 0xF);
}
