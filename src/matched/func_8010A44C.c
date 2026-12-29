/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int __alSeqNextDelta(char*a0,int*a1){int i; int min=-1; int d=(*((s32*)((char*)(a0)+0x10))); if((*((u32*)((char*)(a0)+0x4)))==0)return 0; for(i=0;i<16;i++){if(((*((u32*)((char*)(a0)+0x4)))>>i)&1){if((*((s32*)((char*)(a0)+0x14))))((s32*)((char*)(a0)+0xB8))[i]-=d; if((unsigned)((s32*)((char*)(a0)+0xB8))[i]<(unsigned)min)min=((s32*)((char*)(a0)+0xB8))[i];}} (*((s32*)((char*)(a0)+0x14)))=0; *a1=min; return 1;}
