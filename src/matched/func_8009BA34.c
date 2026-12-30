/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */






void gameSchedWaitFramebufferFree(char *arg0, char *arg1) {
    int sp44;
    char sp3C[8];
    int x;
    sp44 = 0;
    x = (*((s32*)((char*)(arg1)+0xC)));
    while (osViGetCurrentFramebuffer() == x || osViGetNextFramebuffer() == x) {
        gameSchedAddClient(arg0, &sp3C, arg0 + 0x11C);
        osRecvMesg(arg0 + 0x11C, &sp44, 1);
        gameSchedRemoveClient(arg0, &sp3C);
    }
}
