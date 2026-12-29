/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800B6688(void) {
 s32 i; Struct_D_80209070 *p; Struct_D_8012AB10 *q;
 for (i = 0; i < 10; i++) { (*((s16*)((char*)(((char*)&D_80209070+(i)*16))))) = 0; (*((u8*)((char*)(((char*)&D_80209070+(i)*16))+0xF))) = 0xF0; }
 if (D_8016B514 != 0) {
  if (D_8013FA0C == 0) {
   D_80209060 = 0x6E;
   q = &(((Struct_D_8012AB10*)&D_8012AB10)[0]);
for (i = 0; i < 4; i++) {
 (*((s16*)((char*)(((char*)&D_80209070+(i)*16))))) = 1; (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0x6))) = 0x18; (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0x8))) = 0; (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0xA))) = 0xE;
 (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0x4))) = (*((s16*)((char*)(((char*)(q)+(i)*8))))) ; (*((s8*)((char*)(((char*)&D_80209070+(i)*16))+0xC))) = (*((s16*)((char*)(((char*)(q)+(i)*8))+0x2))) ; (*((s8*)((char*)(((char*)&D_80209070+(i)*16))+0xD))) = (*((s16*)((char*)(((char*)(q)+(i)*8))+0x4))) ; (*((s8*)((char*)(((char*)&D_80209070+(i)*16))+0xE))) = (*((s16*)((char*)(((char*)(q)+(i)*8))+0x6)));
}
   D_80209064 = 0x32;
   if (D_8020AD40 == 0) { q = &(((Struct_D_8012AB10*)&D_8012AB10)[8]);
for (i = 8; i < 10; i++) {
 (*((s16*)((char*)(((char*)&D_80209070+(i)*16))))) = 1; (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0x6))) = 0x27; (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0x8))) = 0; (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0xA))) = 8;
 (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0x4))) = (*((s16*)((char*)(((char*)(q)+(i - 8)*8))))) ; (*((s8*)((char*)(((char*)&D_80209070+(i)*16))+0xC))) = (*((s16*)((char*)(((char*)(q)+(i - 8)*8))+0x2))) ; (*((s8*)((char*)(((char*)&D_80209070+(i)*16))+0xD))) = (*((s16*)((char*)(((char*)(q)+(i - 8)*8))+0x4))) ; (*((s8*)((char*)(((char*)&D_80209070+(i)*16))+0xE))) = (*((s16*)((char*)(((char*)(q)+(i - 8)*8))+0x6)));
} }
  } else {
   D_80209060 = 0x6E;
   q = &(((Struct_D_8012AB10*)&D_8012AB10)[4]);
for (i = 0; i < 4; i++) {
 (*((s16*)((char*)(((char*)&D_80209070+(i)*16))))) = 1; (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0x6))) = 0x16; (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0x8))) = 0; (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0xA))) = 0xE;
 (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0x4))) = (*((s16*)((char*)(((char*)(q)+(i)*8))))) ; (*((s8*)((char*)(((char*)&D_80209070+(i)*16))+0xC))) = (*((s16*)((char*)(((char*)(q)+(i)*8))+0x2))) ; (*((s8*)((char*)(((char*)&D_80209070+(i)*16))+0xD))) = (*((s16*)((char*)(((char*)(q)+(i)*8))+0x4))) ; (*((s8*)((char*)(((char*)&D_80209070+(i)*16))+0xE))) = (*((s16*)((char*)(((char*)(q)+(i)*8))+0x6)));
}
   D_80209064 = 0x3E;
   q = &(((Struct_D_8012AB10*)&D_8012AB10)[10]);
for (i = 8; i < 10; i++) {
 (*((s16*)((char*)(((char*)&D_80209070+(i)*16))))) = 1; (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0x6))) = 0xDA; (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0x8))) = 0; (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0xA))) = 7;
 (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0x4))) = (*((s16*)((char*)(((char*)(q)+(i - 8)*8))))) ; (*((s8*)((char*)(((char*)&D_80209070+(i)*16))+0xC))) = (*((s16*)((char*)(((char*)(q)+(i - 8)*8))+0x2))) ; (*((s8*)((char*)(((char*)&D_80209070+(i)*16))+0xD))) = (*((s16*)((char*)(((char*)(q)+(i - 8)*8))+0x4))) ; (*((s8*)((char*)(((char*)&D_80209070+(i)*16))+0xE))) = (*((s16*)((char*)(((char*)(q)+(i - 8)*8))+0x6)));
}
  }
 }
}
