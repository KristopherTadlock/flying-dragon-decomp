/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void __osRemoveThread(char *h, char *n) {
    register char *p = h;
    register char *q = (*((char**)((char*)(p))));
    while (q != 0) {
        if (q == n) {
            (*((char**)((char*)(p)))) = (*((char**)((char*)(n))));
            return;
        }
        p = q;
        q = (*((char**)((char*)(p))));
    }
}
