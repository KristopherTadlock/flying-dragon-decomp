/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

char *__alSeqpAllocVoice(char *a0, u8 a1, u8 a2, u8 a3) {
    char *node = (*((char**)((char*)(a0)+0x6C)));
    if (node != 0) {
        (*((char**)((char*)(a0)+0x6C))) = (*((char**)((char*)(node))));
        (*((char**)((char*)(node)))) = 0;
        if ((*((char**)((char*)(a0)+0x64))) == 0) {
            (*((char**)((char*)(a0)+0x64))) = node;
        } else {
            (*((char**)((char*)((*((char**)((char*)(a0)+0x68))))))) = node;
        }
        (*((char**)((char*)(a0)+0x68))) = node;
        (*((u8*)((char*)(node)+0x31))) = a3;
        (*((u8*)((char*)(node)+0x32))) = a1;
        (*((u8*)((char*)(node)+0x33))) = a2;
        (*((char**)((char*)(node)+0x14))) = node;
    }
    return node;
}
