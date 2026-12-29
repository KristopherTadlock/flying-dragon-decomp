/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_800FE9A4(char*a){int i;int j;int k;u8 key;key=(*((char**)((char*)(a)+0x74)))[0x2ec];for(i=0;i<5;i++){for(j=0;j<7;j++){if(D_80131090[i][j]==key)break;}if(j!=7)break;}if(i==5)return 0;for(k=0;k<3;k++)((u8*)((char*)(a)+0x58))[k]=D_80132F18[i][j][k];(*((s32*)((char*)(a)+0x6C)))=0;return 1;}
