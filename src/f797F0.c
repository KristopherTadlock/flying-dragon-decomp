#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void __osContBuildPakCmd_func_8010EBF0(s32, u8);
void __osContParsePakStatus_func_8010EBF0(int, Struct_8010ED84O*);
s32 osRecvMesg_func_8010EBF0(Struct_D_80129F40*,s32*,s32);
s32 __osSiRawStartDma_func_8010EBF0(s32, void*);

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






int __osContExchange(void*a0,void*a1){
int saved;
int local;
char s[4];
D_801343F4=250;
__osContBuildPakCmd_func_8010EBF0(a1,0);
__osSiRawStartDma_func_8010EBF0(1,((char*)&D_8020FDB0));
osRecvMesg_func_8010EBF0(a0,&local,1);
saved=__osSiRawStartDma_func_8010EBF0(0,((char*)&D_8020FDB0));
osRecvMesg_func_8010EBF0(a0,&local,1);
__osContParsePakStatus_func_8010EBF0(a1,&s);
if(((*((u8*)((char*)(&(s))+0x2)))&1)&&((*((u8*)((char*)(&(s))+0x2)))&2))return 2;
if((*((u8*)((char*)(&(s))+0x3)))||!((*((u8*)((char*)(&(s))+0x2)))&1))return 1;
if((*((u8*)((char*)(&(s))+0x2)))&4)return 4;
return saved;
}

/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
void __osContBuildPakCmd(int n, unsigned char a1) {
    int i;
    Struct_8010ECC0Tmp tmp;
    unsigned char *p;
    D_8020E920 = 0xFE;
    *(int *)(((unsigned char*)&D_8020FDB0) + 0x3C) = 1;
    tmp.b[0] = 1;
    tmp.b[1] = 3;
    tmp.b[2] = a1;
    tmp.b[3] = 0xFF;
    tmp.b[4] = 0xFF;
    tmp.b[5] = 0xFF;
    p = ((unsigned char*)&D_8020FDB0);
    for (i = 0; i < n; i++)
        *p++ = 0;
    *(Struct_8010ECC0Tmp *)p = tmp;
    p += 6;
    *p = 0xFE;
}

/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
void __osContParsePakStatus(int a0, Struct_8010ED84O *a1) {
 u8 *p;
 Struct_8010ED84E e;
 int i;
 p = ((u8*)&D_8020FDB0);
 for (i=0;i<a0;i++) p++;
 e = *(Struct_8010ED84E*)p;
 a1->f3 = (e.b[1] & 0xC0) >> 4;
 if (a1->f3 == 0) { a1->f0 = e.b[3] | (e.b[4] << 8); a1->f2 = e.b[5]; }
}
