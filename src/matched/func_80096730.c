/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */





int gameRomDmaRead(int a0, int a1, int a2) {
    char buf[0x18];
    int v;
    v = osSetIntMask(1);
    if (a2 != 0) {
        if (a2 & 1) {
            a2++;
        }
        osInvalDCache(a1, a2);
        osPiStartDma(buf, 0, 0, a0, a1, a2, &gameDmaMsgQueue);
        osRecvMesg(&gameDmaMsgQueue, 0, 1);
    }
    return osSetIntMask(v);
}
