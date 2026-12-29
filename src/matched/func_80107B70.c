/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

/* alHeapInit (func_80107B70): Initialise a simple bump-allocator audio heap. */
void alHeapInit(char*a0,int a1,int a2){int t=16-(a1&15); if(t!=16) (*((s32*)((char*)(a0))))=a1+t; else (*((s32*)((char*)(a0))))=a1; (*((s32*)((char*)(a0)+0x8)))=a2; (*((s32*)((char*)(a0)+0xC)))=0; (*((s32*)((char*)(a0)+0x4)))=(*((s32*)((char*)(a0))));}
