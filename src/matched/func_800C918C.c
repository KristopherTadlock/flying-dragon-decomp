/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int gameCopyCharacterIdBytesToEffectObject(char *arg0) {
    int i;
    int *p;
    unsigned char *src;
    unsigned char *dst;
    (*((u16*)((char*)(arg0)))) |= 0x440;
    p = (*((s32**)((char*)(arg0)+0x70)));
    src = D_80135BD0 + p[1] * 3;
    i = 0;
    dst = (unsigned char *)arg0;
    do {
        i++;
        dst++;
        dst[0x57] = *src++;
    } while (i != 3);
    return 1;
}
