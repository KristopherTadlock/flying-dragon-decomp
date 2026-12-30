#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

extern s32 osTvType_func_8009B170;

void osCreateMesgQueue_func_8009B170(char *, char *, s32);
void gameInitAudio_func_8009B170(void);
void gameInitMusicPlayer_func_8009B170(s32);
void gameInitSoundPlayer_func_8009B170(void);
void gameSchedCreate_func_8009B170(char *, s32, s32);
void gameStartAudioThread_func_8009B170(char *);
void func_8009BCD0_func_8009B170(void);
void gameStartRenderThread_func_8009B170(char *);
void osViSetSpecialFeatures_func_8009B170(s32);
void gameInitControllers_func_8009B170(void);
void gameStartControllerThread_func_8009B170(char *);
void func_800A10B0_func_8009B170(char *);
void gameThreadEntry(s32 arg0) {
    osCreateMesgQueue_func_8009B170(&gameDmaMsgQueue, &D_80181D90, 1);
    gameInitAudio_func_8009B170();
    gameInitMusicPlayer_func_8009B170(0);
    gameInitSoundPlayer_func_8009B170();
    gameFramebuffers.framebuffer0 = 0x803B5000;
    gameFramebuffers.framebuffer1 = 0x803DA800;
    gameScreenWidth = gameScissorRight = 0x140;
    gameScreenHeight = gameScissorBottom = 0xF0;
    gameHiResMode = 0;
    if (osTvType_func_8009B170 == 1) {
        gameSchedCreate_func_8009B170(&gameScheduler, 2, 2);
    } else {
        gameSchedCreate_func_8009B170(&gameScheduler, 0x1E, 2);
    }
    gameStartAudioThread_func_8009B170(&gameScheduler);
    func_8009BCD0_func_8009B170();
    gameStartRenderThread_func_8009B170(&gameScheduler);
    osViSetSpecialFeatures_func_8009B170(0x4A);
    gameInitControllers_func_8009B170();
    gameStartControllerThread_func_8009B170(&gameScheduler);
    D_80140C00 = 0;
    func_800A10B0_func_8009B170(&gameScheduler);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void osInvalICache_func_8009B2A4(int, int);
void osInvalDCache_func_8009B2A4(int, int);
void osPiStartDma(char *, int, int, int, int, int, char *);
void bzero_func_8009B2A4(int, int);
void osRecvMesg(char *, int, int);
int gameLoadOverlay(int arg0, int arg1) {
    GameOverlayEntry *s;
    s = &(((GameOverlayEntry*)&gameOverlayTable)[arg0]);
    if (s->loadAddr != 0) {
    osInvalICache_func_8009B2A4(s->textStart, s->textEnd - s->textStart);
    osInvalDCache_func_8009B2A4(s->dataStart, s->dataEnd - s->dataStart);
    osPiStartDma(gameOverlayDmaMesg, 0, 0, s->romStart, s->loadAddr, s->romEnd - s->romStart, ((char*)&gameDmaMsgQueue));
    if (s->bssStart != 0) {
        bzero_func_8009B2A4(s->bssStart, s->bssEnd - s->bssStart);
    }
    osRecvMesg(((char*)&gameDmaMsgQueue), 0, 1);
        return (*(s32 (**)(s32))&s->entry)(arg1);
    }
    return 0;
}
