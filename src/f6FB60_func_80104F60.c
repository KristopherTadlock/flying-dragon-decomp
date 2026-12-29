#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_80103BE0_func_80104F60(s32, s32);
void func_80103C60_func_80104F60(char*, s32);
void func_8010B270_func_80104F60(void*, s32);
void func_8010B370_func_80104F60(void);
s32 func_8010CBF0_func_80104F60(void);
void func_8010CC00_func_80104F60(s32);
void func_8010CCB0_func_80104F60(void);
s32 func_8010CD10_func_80104F60(s32, s32*);
s64 func_8010CED8_func_80104F60(s64, s64);

/* Converted wave183 w1: typed reconstruction; canon struct/global
   types and field accesses, local layouts in
   proposals/structs-additions.diff, externs via shared headers.
   Local prototypes kept. */
Struct_80104F60Pair D_80134290_func_80104F60;
void func_8010CBE0_func_80104F60(s32);
s64 func_8010CDD8(s64,s64);











/* osInitialize (osInitialize): Initialise exception vectors, caches, TLB and clock rate. */
void osInitialize(void){
 s32 sp34; u32 sp30; register s32 temp; Struct_80104F60Pair pair;
 sp30=0;
 D_8020D610=1;
 temp=func_8010CBF0_func_80104F60();
 func_8010CBE0_func_80104F60(temp|0x20000000);
 func_8010CC00_func_80104F60(0x01000800);
 while(func_8010CC10(0x1FC007FC,&sp34)){}
 while(func_8010CC60(0x1FC007FC,sp34|8)){}
 *(Struct_80104F60S*)0x80000000=*(Struct_80104F60S*)func_8010B370_func_80104F60;
 *(Struct_80104F60S*)0x80000080=*(Struct_80104F60S*)func_8010B370_func_80104F60;
 *(Struct_80104F60S*)0x80000100=*(Struct_80104F60S*)func_8010B370_func_80104F60;
 *(Struct_80104F60S*)0x80000180=*(Struct_80104F60S*)func_8010B370_func_80104F60;
 func_8010B270_func_80104F60(0x80000000,0x190);
 func_80103BE0_func_80104F60(0x80000000,0x190);
 func_8010CCB0_func_80104F60();
 func_8010CD10_func_80104F60(4,&sp30);
 sp30&=~0xF;
 if(sp30){ D_80134290_func_80104F60.ll=sp30; }
 pair.ll=func_8010CED8_func_80104F60(D_80134290_func_80104F60.ll,3);
 D_80134290_func_80104F60.ll=func_8010CDD8(pair.ll,4);
 if(osResetType==0) func_80103C60_func_80104F60(osAppNMIBuffer,0x40);
 if(osTvType==0) osClockRate=0x02F5B2D2;
 else if(osTvType==2) osClockRate=0x02E6025C;
 else osClockRate=0x02E6D354;
}
