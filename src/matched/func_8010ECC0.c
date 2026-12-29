/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave183 w1: local prototypes dropped */
void __osContBuildPakCmd(int n, unsigned char a1) {
    int i;
    Struct_8010ECC0Tmp tmp;
    unsigned char *p;
    D_8020E920 = 0xFE;
    *(int *)(((unsigned char*)&D_8020FDB0) + 0x3C) = 1;
    tmp.b[0] = 1;
    tmp.b[1] = 3;
    tmp.b[2] = a1;
    tmp.b[3] = 0xFF;
    tmp.b[4] = 0xFF;
    tmp.b[5] = 0xFF;
    p = ((unsigned char*)&D_8020FDB0);
    for (i = 0; i < n; i++)
        *p++ = 0;
    *(Struct_8010ECC0Tmp *)p = tmp;
    p += 6;
    *p = 0xFE;
}
