/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800C5B6C(s32 arg0, s32 arg1) {
 s32 i; s32 j; char *p; s32 v = arg1;
 for(i=0;i<4;i++) for(j=0;j<0xB;j++) switch(i) {
case 0: p = (char *)&(((char (*)[11][6])&D_8020FE80)[arg0][j]); if (v == (*((u8*)((char*)(p)+0x3F8E)))) (*((u8*)((char*)(p)+0x3F8E))) = 0xFF; break;
case 1: p = (char *)&(((char (*)[11][6])&D_8020FE80)[arg0][j]); if (v == (*((u8*)((char*)(p)+0x3F8F)))) (*((u8*)((char*)(p)+0x3F8F))) = 0xFF; break;
case 2: p = (char *)&(((char (*)[11][6])&D_8020FE80)[arg0][j]); if (v == (*((u8*)((char*)(p)+0x3F90)))) (*((u8*)((char*)(p)+0x3F90))) = 0xFF; break;
case 3: p = (char *)&(((char (*)[11][6])&D_8020FE80)[arg0][j]); if (v == (*((u8*)((char*)(p)+0x3F91)))) (*((u8*)((char*)(p)+0x3F91))) = 0xFF; break;
 }
 gameUpdateStateChecksum((char*)&D_8020FE80);
}
