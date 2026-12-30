/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




void *gameInitAudioDmaCache(Struct_D_80200AD8 **arg0) {
    s32 i;
    char *q;
    if ((gameAudioDmaCache.initialized) == 0) {
        (*((char**)((char*)(&gameAudioDmaCache)+0x8))) = ((char*)&gameAudioDmaNodes + (0) * 20);
        (gameAudioDmaCache.usedNodes) = 0;
        (gameAudioDmaCache.initialized) = 1;
        (*((s32*)((char*)(((char*)&gameAudioDmaNodes+(0)*20))+0x4))) = 0;
        (*((s32*)((char*)(((char*)&gameAudioDmaNodes+(0)*20))))) = 0;
        for (i = 0; i < 30; i++) {
            q = ((char*)&gameAudioDmaNodes + (i) * 20);
            __alLink(((char*)&D_80200AFC + (i) * 20), q);
            (*((s32*)((char*)(((char*)&gameAudioDmaNodes+(i)*20))+0x10))) = alHeapAlloc(0, 0, ((char*)&gameAudioHeap), 1, 0x1000);
        }
        (*((s32*)((char*)(((char*)&gameAudioDmaNodes+(i)*20))+0x10))) = alHeapAlloc(0, 0, ((char*)&gameAudioHeap), 1, 0x1000);
    }
    *arg0 = &gameAudioDmaCache;
    return (void *)gameAudioDmaCacheFetch;
}
