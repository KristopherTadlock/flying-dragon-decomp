typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
extern s32 D_8035ACAC;
extern s32 D_8035ACB4;
extern s32 gameTextLayer0;
extern s16 D_8016B430;
extern s32 D_8035ACF4;
extern s32 gameTextSubstIndexB;
extern s32 D_80357658[];
extern s32 D_8035770C[];
extern s32 D_8035ACF0;
s32 gameStepTextStream(void *, s32, s32, s32, s32, s32);
void gameSetTextArchiveStream(void *, s32, s32, s32, s32);
s32 gameLoadSequence(s32);
s32 gameStartLoadedSequence(void);
void func_8033B754(s32);
s32 func_8034C894(void) {
    s32 result;
    s32 *p;
    s32 found;
    switch (D_8035ACAC) {
    case 0:
        D_8035ACB4++;
        if (D_8035ACB4 == 0x30) {
            D_8035ACAC++;
        }
        result = 0;
        break;
    case 1:
        result = gameStepTextStream(&gameTextLayer0, 4, 0x14, 2, 0xB, 0);
        D_8016B430 = 2;
        if (D_8035ACF4 == 0) {
            found = 0;
            if (result != 0) {
            {
                s32 i;
                for (i = 0; i < 45; i++) {
                    if (D_80357658[i] == gameTextSubstIndexB) {
                        found = 1;
                        break;
                    }
                }
            }
            if (!found) {
                gameSetTextArchiveStream(&gameTextLayer0, 4, 0x14, gameTextSubstIndexB + 0xC000, 0xE);
                D_8035ACAC++;
                result = 0;
            }
            }
        }
        break;
    case 2:
        result = gameStepTextStream(&gameTextLayer0, 4, 0x14, 2, 0xE, 0);
        D_8016B430 = 2;
        break;
    }
    if (D_8035ACF0 != 0xFF) {
        D_8035ACF0++;
        if (D_8035ACF0 == 0x8C) {
            gameLoadSequence(0x36);
        }
        if (D_8035ACF0 == 0x96) {
            gameStartLoadedSequence();
            D_8035ACF0 = 0xFF;
        }
    }
    func_8033B754(0);
    return result;
}
