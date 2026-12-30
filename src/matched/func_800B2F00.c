/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

char *gameAllocMatchEventRecord(int a) {
    char *p;
    char *q;
    *(int *)(*((char**)&gameMatchEventRingWriteCursor)) = 0;
    p = (*((char**)&gameMatchEventRingWriteCursor));
    q = p + a;
    if (q >= (*((char**)&gameMatchEventRingEnd))) {
        if ((*((char**)&gameMatchEventRingOldest)) >= p) {
            (*((char**)&gameMatchEventRingOldest)) = (*((char**)&gameMatchEventRingBuffer));
        }
        p = (*((char**)&gameMatchEventRingBuffer));
        q = p + a;
    }
    while ((*((char**)&gameMatchEventRingOldest)) >= p && q >= (*((char**)&gameMatchEventRingOldest))) {
        if ((*((char**)&gameMatchEventRingOldest))[1] != 0) {
            (*((char**)&gameMatchEventRingOldest)) += (unsigned char)(*((char**)&gameMatchEventRingOldest))[1];
        } else {
            (*((char**)&gameMatchEventRingOldest)) = (*((char**)&gameMatchEventRingBuffer));
            break;
        }
    }
    (*((char**)&gameMatchEventRingWriteCursor)) = q;
    return p;
}
