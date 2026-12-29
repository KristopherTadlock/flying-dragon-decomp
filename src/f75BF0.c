#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_801116FC_func_8010AFF0(void*,s16*,s32);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_8010AFF0(Struct_D_80208FB4*a){Struct_D_801224CC l;char*base=(*((char**)((char*)(a)+0x40)));(*((s16*)((char*)(&(l)))))=1;(*((char**)((char*)(&(l))+0x4)))=base+(*((s32*)((char*)(a)+0x3C)))*0x30;func_801116FC_func_8010AFF0((char*)a+0x14,&l,0);}
