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
void func_8009B390_func_8009B170(char *, s32, s32);
void gameStartAudioThread_func_8009B170(char *);
void func_8009BCD0_func_8009B170(void);
void func_8009C120_func_8009B170(char *);
void osViSetSpecialFeatures_func_8009B170(s32);
void func_800AA280_func_8009B170(void);
void func_800AABF0_func_8009B170(char *);
void func_800A10B0_func_8009B170(char *);
void gameThreadEntry(s32 arg0) {
    osCreateMesgQueue_func_8009B170(&D_80181D98, &D_80181D90, 1);
    gameInitAudio_func_8009B170();
    gameInitMusicPlayer_func_8009B170(0);
    gameInitSoundPlayer_func_8009B170();
    D_80123120.unk0 = 0x803B5000;
    D_80123120.unk4 = 0x803DA800;
    gameScreenWidth = gameScissorRight = 0x140;
    gameScreenHeight = gameScissorBottom = 0xF0;
    gameHiResMode = 0;
    if (osTvType_func_8009B170 == 1) {
        func_8009B390_func_8009B170(&D_80140580, 2, 2);
    } else {
        func_8009B390_func_8009B170(&D_80140580, 0x1E, 2);
    }
    gameStartAudioThread_func_8009B170(&D_80140580);
    func_8009BCD0_func_8009B170();
    func_8009C120_func_8009B170(&D_80140580);
    osViSetSpecialFeatures_func_8009B170(0x4A);
    func_800AA280_func_8009B170();
    func_800AABF0_func_8009B170(&D_80140580);
    D_80140C00 = 0;
    func_800A10B0_func_8009B170(&D_80140580);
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
int func_8009B2A4(int arg0, int arg1) {
    Struct_D_80122990 *s;
    s = &(((Struct_D_80122990*)&D_80122990)[arg0]);
    if (s->unk0 != 0) {
    osInvalICache_func_8009B2A4(s->unk4, s->unk8 - s->unk4);
    osInvalDCache_func_8009B2A4(s->unkC, s->unk10 - s->unkC);
    osPiStartDma(D_80181DB0, 0, 0, s->unk1C, s->unk0, s->unk20 - s->unk1C, ((char*)&D_80181D98));
    if (s->unk14 != 0) {
        bzero_func_8009B2A4(s->unk14, s->unk18 - s->unk14);
    }
    osRecvMesg(((char*)&D_80181D98), 0, 1);
        return (*(s32 (**)(s32))&s->unk24)(arg1);
    }
    return 0;
}
