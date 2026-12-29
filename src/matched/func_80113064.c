/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void __alSeqpResetChannels(char *arg0) {
    int i;
    for (i = 0; i < (*((u8*)((char*)(arg0)+0x34))); i++) {
        (*((s32*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(arg0)+0x60))))+(i)*16))))) = 0;
        __alSeqpResetChannel(arg0, i);
    }
}
