/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void __alSeqpFreeVoice(char *q, char *p) {
    char *prev;
    char *cur;
    char *node;
    prev = 0;
    cur = (*((char**)((char*)(q)+0x64)));
    node = (char *)(p - 4);
    while (cur) {
        if (cur == node) {
            if (prev) {
                (*((char**)((char*)(prev)))) = (*((char**)((char*)(cur))));
            } else {
                (*((char**)((char*)(q)+0x64))) = (*((char**)((char*)(cur))));
            }
            if (cur == (*((char**)((char*)(q)+0x68)))) {
                (*((char**)((char*)(q)+0x68))) = prev;
            }
            (*((char**)((char*)(cur)))) = (*((char**)((char*)(q)+0x6C)));
            (*((char**)((char*)(q)+0x6C))) = cur;
            return;
        }
        prev = cur;
        cur = (*((char**)((char*)(cur))));
    }
}
