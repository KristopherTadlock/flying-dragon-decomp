/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void __alSeqpResetChannel(char *a, int i) {
    (*((u8*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(a)+0x60))))+(i)*16))+0x6))) = 0;
    (*((u8*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(a)+0x60))))+(i)*16))+0xA))) = 0;
    (*((u8*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(a)+0x60))))+(i)*16))+0x7))) = 0x40;
    (*((u8*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(a)+0x60))))+(i)*16))+0x9))) = 0x7f;
    (*((u8*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(a)+0x60))))+(i)*16))+0x8))) = 5;
    (*((u8*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(a)+0x60))))+(i)*16))+0xB))) = 0;
    (*((s16*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(a)+0x60))))+(i)*16))+0x4))) = 0xc8;
    (*((f32*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(a)+0x60))))+(i)*16))+0xC))) = 1.0f;
}
