#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void __alAddEvent_func_8010AEC0(void*,s16*,s32);

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void alSndpSetPitch(char *a0, f32 a1) { char *q; char msg[12]; char *base; base = (*((char**)((char*)(a0)+0x40))); q = ((char*)((char*)(a0)+0x14)); (*((s16*)((char*)(&(msg))))) = 4; (*((char**)((char*)(&(msg))+0x4))) = base + (*((s32*)((char*)(a0)+0x3C))) * 0x30; (*((f32*)((char*)(&(msg))+0x8))) = a1; __alAddEvent_func_8010AEC0(q, &msg, 0); }
