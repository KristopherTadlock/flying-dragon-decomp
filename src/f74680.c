#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_801116FC_func_80109A80(void*,s16*,s32);

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void func_80109A80(char *a0, int a1) {
    char msg[16];
    (*((s16*)((char*)(&(msg))))) = 14;
    (*((s32*)((char*)(&(msg))+0x4))) = a1;
    func_801116FC_func_80109A80(a0 = (char *)((char*)((char*)(a0)+0x48)), &msg, 0);
}
