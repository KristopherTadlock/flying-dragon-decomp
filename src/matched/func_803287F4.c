typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 D_8035EB58;
extern s32 D_80355118[];
extern char gameTextLayer0[];
extern s32 *D_8016B320;
extern char D_8DA420[];
extern char D_8DA770[];
extern char D_8D7A00[];
extern char D_8D7D10[];
extern s32 D_8016B36C;
extern s32 D_8035EC14;
extern s32 D_802082A4;
void gameFadeOutBlocking(s32);
void gameClearSpriteQueue(void);
void func_80098A80(s32, s32);
void gameWaitFrames(s32);
void func_800A0374(s32);
void gameClearTilemapLayer(char *);
void gameLzDecompress(char *, s32, s32);
void gameResetScreenFadeAndRumble(void);
void func_803289C4(void);
void func_80328FEC(void);
void gameFadeInBlocking(s32, s32);
void func_803292B8(void);
void gameSetScreenFadeState(s32);
void func_803287F4(s32 arg0) {
    if (arg0 == 0) {
        if (D_8035EB58 == 2) {
            gameFadeOutBlocking(0x60);
            gameClearSpriteQueue();
            func_80098A80(0, 0);
            gameWaitFrames(0);
            func_800A0374(D_80355118[D_8035EB58]);
        } else {
            gameClearSpriteQueue();
            gameClearTilemapLayer(gameTextLayer0); if (D_8035EB58 == 0) { gameLzDecompress(D_8D7A00, *D_8016B320, (s32)D_8D7D10 - (s32)D_8D7A00);
            } else {
                gameLzDecompress(D_8DA420, *D_8016B320, (s32)D_8DA770 - (s32)D_8DA420);
            }
        }
    } else if (arg0 == 1) {
        gameResetScreenFadeAndRumble();
        gameClearSpriteQueue();
        func_80098A80(0, 0);
        gameWaitFrames(0);
        func_800A0374(D_80355118[D_8035EB58]);
    }
    if (arg0 != 2) {
        D_8016B36C = 1;
        func_803289C4();
        D_8035EC14 = 0;
        func_80328FEC();
    }
    if (D_8035EB58 == 2) {
        if (arg0 != 2) {
            D_802082A4 = 1;
            gameFadeInBlocking(1, 0x60);
        } else {
            func_803292B8();
        }
    }
    if (arg0 == 1) {
        D_802082A4 = 1;
        gameSetScreenFadeState(0);
    }
}
