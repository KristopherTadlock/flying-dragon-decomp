/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void __alSynAddPlayer(char*a,char*b){void*v=osSetIntMask(1,b,a);(*((s32*)((char*)(b)+0x10)))=(*((s32*)((char*)(a)+0x20)));(*((s32*)((char*)(b))))=(*((s32*)((char*)(a))));(*((s32*)((char*)(a))))=(int)b;osSetIntMask((int)v,b,a);}
