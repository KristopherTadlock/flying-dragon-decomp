/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int __alSeqpReleaseTime(char*a0,int a1){int t=(*((s32*)((char*)(a0)+0x24)))-a1; if(t>=0) return t; return 1000;}
