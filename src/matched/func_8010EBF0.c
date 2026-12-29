/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */






int __osContExchange(void*a0,void*a1){
int saved;
int local;
char s[4];
D_801343F4=250;
__osContBuildPakCmd(a1,0);
__osSiRawStartDma(1,((char*)&D_8020FDB0));
osRecvMesg(a0,&local,1);
saved=__osSiRawStartDma(0,((char*)&D_8020FDB0));
osRecvMesg(a0,&local,1);
__osContParsePakStatus(a1,&s);
if(((*((u8*)((char*)(&(s))+0x2)))&1)&&((*((u8*)((char*)(&(s))+0x2)))&2))return 2;
if((*((u8*)((char*)(&(s))+0x3)))||!((*((u8*)((char*)(&(s))+0x2)))&1))return 1;
if((*((u8*)((char*)(&(s))+0x2)))&4)return 4;
return saved;
}
