/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */







void gameInitAudio(void) {
    alHeapInit(((char*)&gameAudioHeap), &D_80184200, 0x7A120);
    D_801FE320 = alHeapAlloc(0, 0, ((char*)&gameAudioHeap), 1, 0x9C40);
    D_801FE324 = alHeapAlloc(0, 0, ((char*)&gameAudioHeap), 1, 0x9C40);
    D_801FE328 = alHeapAlloc(0, 0, ((char*)&gameAudioHeap), 1, 0x40);
    D_801FE32C = alHeapAlloc(0, 0, ((char*)&gameAudioHeap), 1, 0x40);
    D_801FE330 = alHeapAlloc(0, 0, ((char*)&gameAudioHeap), 1, 0x8000);
    D_801FE334 = alHeapAlloc(0, 0, ((char*)&gameAudioHeap), 1, 0x8000);
    D_801FE338 = alHeapAlloc(0, 0, ((char*)&gameAudioHeap), 1, 0x8000);
    osCreateMesgQueue(&gameAudioDmaMsgQueue, &gameAudioDmaQueueMsgBuffer, 1);
    osCreateMesgQueue(&D_801FE368, &D_801FE384, 1);
    gameSynConfig.outputRate = osAiSetFrequency(0x5622);
    gameSynConfig.maxVVoices = 0x40;
    gameSynConfig.maxPVoices = 0x30;
    gameSynConfig.maxUpdates = 0x40;
    gameSynConfig.dmaproc = gameInitAudioDmaCache;
    gameSynConfig.fxType = 1;
    gameSynConfig.heap = ((char*)&gameAudioHeap);
    gameSynConfig.params = 0;
    alInit(&gameAudioGlobals, &gameSynConfig);
    gameAudioDmaCache.initialized = 0;
}
