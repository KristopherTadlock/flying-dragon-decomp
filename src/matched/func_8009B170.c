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
void gameSchedCreate(char *, s32, s32);
void gameStartAudioThread(char *);
void func_8009BCD0(void);
void gameStartRenderThread(char *);
void osViSetSpecialFeatures(s32);
void gameInitControllers(void);
void gameStartControllerThread(char *);
void func_800A10B0(char *);
void gameThreadEntry(s32 arg0) {
    osCreateMesgQueue(&gameDmaMsgQueue, &D_80181D90, 1);
    gameInitAudio();
    gameInitMusicPlayer(0);
    gameInitSoundPlayer();
    gameFramebuffers.framebuffer0 = 0x803B5000;
    gameFramebuffers.framebuffer1 = 0x803DA800;
    gameScreenWidth = gameScissorRight = 0x140;
    gameScreenHeight = gameScissorBottom = 0xF0;
    gameHiResMode = 0;
    if (osTvType == 1) {
        gameSchedCreate(&gameScheduler, 2, 2);
    } else {
        gameSchedCreate(&gameScheduler, 0x1E, 2);
    }
    gameStartAudioThread(&gameScheduler);
    func_8009BCD0();
    gameStartRenderThread(&gameScheduler);
    osViSetSpecialFeatures(0x4A);
    gameInitControllers();
    gameStartControllerThread(&gameScheduler);
    D_80140C00 = 0;
    func_800A10B0(&gameScheduler);
}
