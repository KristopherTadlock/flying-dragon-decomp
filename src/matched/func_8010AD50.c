/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int alSndpAllocate(char*s,char*a){char*entries;short i;int count;entries=(*((char**)((char*)(s)+0x40)));i=0;count=(*((s32*)((char*)(s)+0x44)));if(count>0)do{if((*((void**)((char*)(((char*)(entries)+(i)*48))+0x1C)))==0){(*((void**)((char*)(((char*)(entries)+(i)*48))+0x1C)))=a;
(*((s16*)((char*)(((char*)(entries)+(i)*48))+0x20)))=5;
(*((s32*)((char*)(((char*)(entries)+(i)*48))+0x28)))=0;
(*((char*)((char*)(((char*)(entries)+(i)*48))+0x2E)))=0x40;
(*((char*)((char*)(((char*)(entries)+(i)*48))+0x2F)))=0;
(*((f32*)((char*)(((char*)(entries)+(i)*48))+0x24)))=1.0f;
(*((s16*)((char*)(((char*)(entries)+(i)*48))+0x2C)))=((*((u8*)((char*)(a)+0xD)))*0x7FFF)/0x7F;return i;}i++;}while(i<count);return -1;}
