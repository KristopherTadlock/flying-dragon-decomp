/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

 

void __alSynMoveFreeVoices(char *a0) {
    void *node;
    node = (*((void**)((char*)(a0)+0x14)));
    while (node != 0) {
        __alUnlink(node);
        __alLink(node, ((char*)((char*)(a0)+0x4)));
        node = (*((void**)((char*)(a0)+0x14)));
    }
}
