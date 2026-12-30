/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

extern s32 osTvType;

void osCreateMesgQueue(char *, char *, s32);
void gameInitAudio(void);
void gameInitMusicPlayer(s32);
void gameInitSoundPlayer(void);
void func_8009B390(char *, s32, s32);
void gameStartAudioThread(char *);
void func_8009BCD0(void);
void func_8009C120(char *);
void osViSetSpecialFeatures(s32);
void func_800AA280(void);
void func_800AABF0(char *);
void func_800A10B0(char *);
void gameThreadEntry(s32 arg0) {
    osCreateMesgQueue(&D_80181D98, &D_80181D90, 1);
    gameInitAudio();
    gameInitMusicPlayer(0);
    gameInitSoundPlayer();
    D_80123120.unk0 = 0x803B5000;
    D_80123120.unk4 = 0x803DA800;
    gameScreenWidth = gameScissorRight = 0x140;
    gameScreenHeight = gameScissorBottom = 0xF0;
    gameHiResMode = 0;
    if (osTvType == 1) {
        func_8009B390(&D_80140580, 2, 2);
    } else {
        func_8009B390(&D_80140580, 0x1E, 2);
    }
    gameStartAudioThread(&D_80140580);
    func_8009BCD0();
    func_8009C120(&D_80140580);
    osViSetSpecialFeatures(0x4A);
    func_800AA280();
    func_800AABF0(&D_80140580);
    D_80140C00 = 0;
    func_800A10B0(&D_80140580);
}
