/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void __alSeqpHandleSetBank(char *s, char *t) {
    void *v;
    int *p;
    int i;
    p = (int *)t;
    do {
        v = (void *)p[3];
        p++;
    } while (v == 0);
    for (i = 0; i < (*((u8*)((char*)(s)+0x34))); i++) {
        __alSeqpResetChannel(s, i);
        __alSeqpSetChannelInstrument(s, v, i);
    }
    if ((*((void**)((char*)(t)+0x8))) != 0) {
        __alSeqpResetChannel(s, i);
        __alSeqpSetChannelInstrument(s, (*((void**)((char*)(t)+0x8))), 9);
    }
}
