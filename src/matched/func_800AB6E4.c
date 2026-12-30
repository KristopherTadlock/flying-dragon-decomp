/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

Struct_D_801295B8 *alHeapAlloc(int, int, int *, int, int);
void gameRomDmaRead(int, Struct_D_801295B8 *, int);
void gameLoadSequenceTable(int arg0) {
    int size;
    gameRomDmaRead(arg0, gameSequenceTable = alHeapAlloc(0, 0, gameAudioHeap, 1, 4), 4);
    size = gameSequenceTable->unk2 * 8 + 4;
    gameRomDmaRead(arg0, gameSequenceTable = alHeapAlloc(0, 0, gameAudioHeap, 1, size), size);
}
