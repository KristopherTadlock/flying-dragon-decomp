/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

 
  
 
void gameSchedGfxTaskThread(char *arg0) {
    void *sp44; char *sp40;
    sp44 = 0; sp40 = 0;
    while (1) {
        osRecvMesg(((char*)((char*)(arg0)+0x3C)), &sp40, 1);
        gameSchedWaitFramebufferFree(arg0, sp40);
        if ((*((s32*)((char*)(arg0)+0x670))) != 0) {
            (*((char**)((char*)(arg0)+0x674))) = sp40;
            osRecvMesg(((char*)((char*)(arg0)+0x11C)), (char **)&sp44, 1);
            (*((char**)((char*)(arg0)+0x674))) = 0;
        }
        (*((s32*)((char*)(arg0)+0x66C))) = (s32)sp40;
        osSpTaskLoad((char *)sp40 + 0x10);
        osSpTaskStartGo((char *)sp40 + 0x10);
        osRecvMesg(((char*)((char*)(arg0)+0xAC)), (char **)&sp44, 1);
        (*((s32*)((char*)(arg0)+0x66C))) = 0;
        osRecvMesg(((char*)((char*)(arg0)+0xE4)), (char **)&sp44, 1);
        if ((*((s32*)((char*)(arg0)+0x678))) != 0) { osViBlack(0); (*((s32*)((char*)(arg0)+0x678))) = 0; }
        if ((*((s32*)((char*)(sp40)+0x8))) & 0x40) osViSwapBuffer((*((s32*)((char*)(sp40)+0xC))));
        osSendMesg((*((s32*)((char*)(sp40)+0x50))), (*((s32*)((char*)(sp40)+0x54))), 1);
    }
}
