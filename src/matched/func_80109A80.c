/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_80109A80(char *a0, int a1) {
    char msg[16];
    (*((s16*)((char*)(&(msg))))) = 14;
    (*((s32*)((char*)(&(msg))+0x4))) = a1;
    func_801116FC(a0 = (char *)((char*)((char*)(a0)+0x48)), &msg, 0);
}
