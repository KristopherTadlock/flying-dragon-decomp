#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_801116FC_func_8010A5C0(void*,s16*,s32);

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void func_8010A5C0(char *a0, int a1) { char m[16]; (*((s16*)((char*)(&(m)))))=13;
    (*((s32*)((char*)(&(m))+0x4)))=a1;
    a0+=0x48; func_801116FC_func_8010A5C0(a0,&m,0); }
