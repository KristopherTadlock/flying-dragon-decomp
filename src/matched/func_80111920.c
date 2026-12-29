/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void __alSeqpSetChannelInstrument(char *arg0, Struct_D_8012ACC4 *arg1, int arg2) {
    (*((Struct_D_8012ACC4**)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(arg0)+0x60))))+(arg2)*16))))) = arg1;
    (*((u8*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(arg0)+0x60))))+(arg2)*16))+0x7))) = (*((u8*)((char*)(arg1)+0x1)));
    (*((u8*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(arg0)+0x60))))+(arg2)*16))+0x9))) = (*((u8*)((char*)(arg1))));
    (*((u8*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(arg0)+0x60))))+(arg2)*16))+0x8))) = (*((u8*)((char*)(arg1)+0x2)));
    (*((s16*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(arg0)+0x60))))+(arg2)*16))+0x4))) = (*((s16*)((char*)(arg1)+0xC)));
}
