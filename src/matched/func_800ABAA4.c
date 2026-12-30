/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void gameInitSoundPlayer(void) {
    int s[3];
    s[0] = 0xC8;
    s[1] = 0x40;
    s[2] = (int)((s32*)&gameAudioHeap);
    func_8010AC14(&gameSndPlayer, s);
    D_801FE340 = alHeapAlloc(0, 0, ((s32*)&gameAudioHeap), 1, 0x2500);
    D_801FE344 = alHeapAlloc(0, 0, ((s32*)&gameAudioHeap), 1, 0x1000);
    D_801FE348 = alHeapAlloc(0, 0, ((s32*)&gameAudioHeap), 1, 0x1010);
    D_801FE34C = alHeapAlloc(0, 0, ((s32*)&gameAudioHeap), 1, 0x1010);
    (*((s32*)&gameSoundIds)) = alHeapAlloc(0, 0, ((s32*)&gameAudioHeap), 1, 0x64);
    D_80200ABC = alHeapAlloc(0, 0, ((s32*)&gameAudioHeap), 1, 0x64);
    D_80200AC0 = alHeapAlloc(0, 0, ((s32*)&gameAudioHeap), 1, 0x64);
    D_80200AC4 = alHeapAlloc(0, 0, ((s32*)&gameAudioHeap), 1, 0x64);
}
