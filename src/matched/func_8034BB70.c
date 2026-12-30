typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 gameTextLayer0;
extern s32 D_80209170;
extern s32 D_80209174;
extern s32 D_8020C2C8;
extern s32 D_8035ACA4;
extern s32 D_8035ACAC;
extern s32 D_8035ACCC;
extern s32 D_8035ACE4;
extern s32 gameLoadSequence(s32);
extern s32 gameStartLoadedSequence(void);
extern s32 gamePlaySound(u32);
extern void gameSetTextArchiveStream(s32 *, s32, s32, s32, s32);
extern s32 gameStepTextStream(s32 *, s32, s32, s32, s32, s32);
extern void func_8033B754(s32);
extern s32 func_8034BED0(void);
s32 func_8034BB70(void) {
    s32 result;
    switch (D_8035ACAC) {
    case 0:
        if (++D_8035ACE4 == 0x30) {
            D_8035ACAC++;
        }
        result = 0;
        break;
    case 1:
        if (D_80209170 != 0xFF) {
            result = gameStepTextStream(&gameTextLayer0, 4, 0x14, 2, 0xB, 0);
        } else {
            result = 1;
        }
        if (result != 0) {
            if (D_80209174 != 0) {
                D_8020C2C8 = 0;
                gamePlaySound(0xB8);
                D_8020C2C8 = 1;
                gameSetTextArchiveStream(&gameTextLayer0, 4, 0x14, 0xC0A8, 0xB);
                D_8035ACAC = 2;
            } else {
                D_8035ACAC = 3;
            }
            result = 0;
        }
        break;
    case 2:
        result = gameStepTextStream(&gameTextLayer0, 4, 0x14, 2, 0xB, 0);
        break;
    case 3:
        result = 1;
        break;
    }
    if (D_80209170 != 0xFF) {
        func_8034BED0();
        func_8033B754(0);
    }
    if (D_8035ACCC != 0xFF) {
        D_8035ACCC++;
        if (D_8035ACA4 == 0) {
            if (D_8035ACCC == 0x8C) {
                gameLoadSequence(0x36);
            }
            if (D_8035ACCC == 0x96) {
                gameStartLoadedSequence();
                D_8035ACCC = 0xFF;
            }
        } else {
            if (D_8035ACCC == 0xFA) {
                gameLoadSequence(0x36);
            }
            if (D_8035ACCC == 0xFE) {
                gameStartLoadedSequence();
                D_8035ACCC = 0xFF;
            }
        }
    }
    return result;
}
