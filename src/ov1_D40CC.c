#include "common.h"









extern s32 D_8020C038_func_803402CC;
extern s16 D_8020C10C_func_803402CC[];
extern s16 D_8020C110_func_803402CC[];
extern s16 D_8020C114_func_803402CC[];
extern s16 D_8020C118_func_803402CC[];
extern s16 D_8020C11C_func_803402CC[];
struct Row_func_803402CC { u16 x[6]; };
extern struct Row_func_803402CC D_80356678_func_803402CC[];
extern u16 D_80356690_func_803402CC[];
extern s32 D_803568A0_func_803402CC[];
extern s32 D_803568B8_func_803402CC[];
extern s32 D_8035A7AC_func_803402CC;
extern s32 D_8035A7B0_func_803402CC;
extern s32 D_8035A7B4_func_803402CC;
extern s32 D_8035FB40_func_803402CC;
extern s32 D_8035FB44_func_803402CC;
extern s32 D_8035FB5C_func_803402CC;
extern s32 D_8035FB60_func_803402CC;
extern s32 D_8035FB68_func_803402CC[];
extern s32 D_80362A78_func_803402CC[];
extern s32 D_80365988_func_803402CC;
extern s32 D_8036598C_func_803402CC;
extern s32 D_80365990_func_803402CC;
extern s32 D_80365994_func_803402CC;
extern s32 D_80365998_func_803402CC;
extern s32 D_8036599C_func_803402CC;
extern s32 D_803659A0_func_803402CC;
extern s32 D_803659A4_func_803402CC;
extern s32 D_803659A8_func_803402CC;
extern s32 D_803659B8_func_803402CC;
extern s32 D_803659BC_func_803402CC;
extern s32 D_803659C0_func_803402CC;
extern s32 D_803659C4_func_803402CC;
extern s32 D_803659C8_func_803402CC;
extern s32 D_803659CC_func_803402CC;
extern s32 D_803659D0_func_803402CC;
extern void gameWaitFrames_func_803402CC(s32);
extern void gameLoadSequence_func_803402CC(s32);
extern void gameStartLoadedSequence_func_803402CC(void);
extern void gameStopSequence_func_803402CC(void);
extern void gameLoadSoundBank_func_803402CC(s32, s32);
extern void gamePlaySound_func_803402CC(s32);
extern void func_80340654_func_803402CC(void);
extern void func_8034071C_func_803402CC(u16);
extern s32 func_80340B80_func_803402CC(void);
extern s32 func_80340EC4_func_803402CC(void);
extern void func_80340F60_func_803402CC(void);
extern s32 func_80342D28_func_803402CC(s32);
extern s32 func_80343290_func_803402CC(s32 *);
extern s32 func_8034331C_func_803402CC(void);
extern s32 func_8034358C_func_803402CC(void);
void func_803402CC(void)
{
    s32 v;
    D_803659B8_func_803402CC = D_8020C10C_func_803402CC[D_8020C038_func_803402CC];
    D_803659BC_func_803402CC = D_8020C110_func_803402CC[D_8020C038_func_803402CC];
    D_803659C0_func_803402CC = D_8020C114_func_803402CC[D_8020C038_func_803402CC];
    D_803659C4_func_803402CC = D_8020C118_func_803402CC[D_8020C038_func_803402CC];
    D_80365988_func_803402CC = 0;
    D_8036598C_func_803402CC = 0;
    D_80365990_func_803402CC = 0;
    D_80365994_func_803402CC = 0;
    D_80365998_func_803402CC = 0;
    D_8035FB68_func_803402CC[0] = 0;
    D_8035FB68_func_803402CC[1] = 0;
    D_80362A78_func_803402CC[0] = 0;
    D_80362A78_func_803402CC[1] = 0;
    D_8036599C_func_803402CC = 0;
    D_803659A0_func_803402CC = 0;
    D_803659C8_func_803402CC = 0;
    D_803659A4_func_803402CC = 0;
    D_803659A8_func_803402CC = 0;
    D_803659CC_func_803402CC = 0;
    D_803659D0_func_803402CC = 0;
    D_8035A7AC_func_803402CC = 0;
    D_8035A7B0_func_803402CC = 0;
    D_8035FB40_func_803402CC = func_80343290_func_803402CC(D_80362A78_func_803402CC);
    D_8035FB44_func_803402CC = func_8034331C_func_803402CC();
    D_8035FB5C_func_803402CC = func_8034358C_func_803402CC();
    D_8035A7B4_func_803402CC = 0;
    gameStopSequence_func_803402CC();
    gameWaitFrames_func_803402CC(1);
    gameLoadSequence_func_803402CC(3);
    gameLoadSoundBank_func_803402CC(1, 0x1F);
    func_80340654_func_803402CC();
    gameStartLoadedSequence_func_803402CC();
    gamePlaySound_func_803402CC(0x2C);
    func_8034071C_func_803402CC(D_80356678_func_803402CC[D_803659C0_func_803402CC].x[D_803659B8_func_803402CC]);
    v = func_80340B80_func_803402CC();
    switch (v) {
    case 0:
        D_8035FB60_func_803402CC = D_803568A0_func_803402CC[D_803659B8_func_803402CC];
        if (func_80342D28_func_803402CC(D_8036599C_func_803402CC) != 0) {
            D_803659A0_func_803402CC = func_80340EC4_func_803402CC();
            func_80340F60_func_803402CC();
        }
        break;
    case 1:
        D_8035FB60_func_803402CC = D_803568B8_func_803402CC[D_803659B8_func_803402CC];
        func_8034071C_func_803402CC(D_80356690_func_803402CC[D_803659B8_func_803402CC]);
        D_803659A0_func_803402CC = func_80340EC4_func_803402CC();
        func_80340F60_func_803402CC();
        break;
    case 2:
        D_8035FB60_func_803402CC = D_803568A0_func_803402CC[D_803659B8_func_803402CC];
        D_803659A0_func_803402CC = func_80340EC4_func_803402CC();
        func_80340F60_func_803402CC();
        break;
    }
    D_8020C10C_func_803402CC[D_8020C038_func_803402CC] = D_803659B8_func_803402CC;
    D_8020C110_func_803402CC[D_8020C038_func_803402CC] = D_803659BC_func_803402CC;
    D_8020C114_func_803402CC[D_8020C038_func_803402CC] = D_803659C0_func_803402CC;
    D_8020C118_func_803402CC[D_8020C038_func_803402CC] = D_803659C4_func_803402CC;
    D_8020C11C_func_803402CC[D_8020C038_func_803402CC] = D_803659C8_func_803402CC;
    gameStopSequence_func_803402CC();
    gameWaitFrames_func_803402CC(1);
}

       
extern s32 gameTextLayer0_func_803405D8[];
extern s32 D_8020C038_func_803405D8;
extern u16 D_8021106C_func_803405D8[];
extern void gameDrawTextOrTiles_func_803405D8(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_80343BB8_func_803405D8(s32 *, s32, s32, s32, s32, s32, s32);
void func_803405D8(void) {
    gameDrawTextOrTiles_func_803405D8(gameTextLayer0_func_803405D8, 0x18, 0xE, 0x80F8, 0, 0, 0);
    func_80343BB8_func_803405D8(gameTextLayer0_func_803405D8, 0x1F, 0xE, D_8021106C_func_803405D8[D_8020C038_func_803405D8], 4, 1, 0);
}











extern s32 D_8035A900_func_80340654[];
extern char D_8016B170_func_80340654[];
extern char D_8035A7B8_func_80340654[];
extern s32 D_802082A4_func_80340654;
extern void gameFadeOutBlocking_func_80340654(s32);
extern void gameClearSpriteQueue_func_80340654(void);
extern void func_80098A80_func_80340654(s32, s32);
extern void func_8033B734_func_80340654(s32);
extern void gameWaitFrames_func_80340654(s32);
extern void func_800A0BC8_func_80340654(void);
extern void func_803405D8_func_80340654(void);
extern void func_80344220_func_80340654(char *, s32, s32, s32, s32, char *);
extern void gameFadeInBlocking_func_80340654(s32, s32);
void func_80340654(void) {
    s32 i;
    gameFadeOutBlocking_func_80340654(0xC);
    gameClearSpriteQueue_func_80340654();
    func_80098A80_func_80340654(0, 0);
    for (i = 0; i < 0x40; i++) {
        func_8033B734_func_80340654(i);
    }
    D_8035A900_func_80340654[0] = 0;
    D_8035A900_func_80340654[4] = 0;
    gameWaitFrames_func_80340654(1);
    func_800A0BC8_func_80340654();
    func_803405D8_func_80340654();
    func_80344220_func_80340654(D_8016B170_func_80340654, 0xD, 9, 6, 4, D_8035A7B8_func_80340654);
    D_802082A4_func_80340654 = 1;
    gameFadeInBlocking_func_80340654(1, 0xC);
}









extern s32 D_803659CC_func_8034071C;
extern s32 D_803659D0_func_8034071C;
extern s32 D_8035A7AC_func_8034071C;
extern char gameTextLayer0_func_8034071C[];
extern s32 D_8035A900_func_8034071C[];
extern u16 *gameTextStreamPtr_func_8034071C;
void gameSetTextArchiveStream_func_8034071C(char *, s32, s32, s32, s32);
void gameClearTextRect_func_8034071C(char *, s32, s32, s32);
void gameWaitFrames_func_8034071C(s32);
void func_80343D70_func_8034071C(s32);
s32 gameStepTextStream(char *, s32, s32, s32, s32, s32);
void func_80340890_func_8034071C(u16);
typedef struct { s16 f0; u16 f2; } Arg_func_8034071C;
void func_8034071C(Arg_func_8034071C arg) {
    if (arg.f2 == 0xFFFF) {
        return;
    }
    switch (arg.f2) {
    case 0x11:
        if (D_803659CC_func_8034071C != 0) {
            return;
        }
        D_803659CC_func_8034071C = 1;
        break;
    case 0x34:
        if (D_803659D0_func_8034071C != 0) {
            return;
        }
        D_803659D0_func_8034071C = 1;
        break;
    case 0x37:
        if (D_8035A7AC_func_8034071C != 0) {
            return;
        }
        D_8035A7AC_func_8034071C = 1;
        break;
    default:
        break;
    }
    gameSetTextArchiveStream_func_8034071C(gameTextLayer0_func_8034071C, 4, 0x14, arg.f2, 4);
    gameClearTextRect_func_8034071C(gameTextLayer0_func_8034071C, 4, 0x14, 5);
    D_8035A900_func_8034071C[5] = 1;
    while (1) {
        gameWaitFrames_func_8034071C(1);
        func_80343D70_func_8034071C(0);
        if (gameStepTextStream(gameTextLayer0_func_8034071C, 4, 0x14, 0, 4, 0) != 0) {
            break;
        }
        if (*gameTextStreamPtr_func_8034071C != 0xFFFB) {
            D_8035A900_func_8034071C[5] = 1;
        } else {
            D_8035A900_func_8034071C[5] = 0;
        }
    }
    D_8035A900_func_8034071C[5] = 0;
    func_80340890_func_8034071C(arg.f2);
}
