#include "types.h"
#include "structs.h"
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

/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
       
extern s32 D_8020D610_func_80104F60;
extern s32 D_80134298_func_80104F60;
extern s32 D_80000300_func_80104F60; extern s32 D_8000030C_func_80104F60; extern char D_8000031C_func_80104F60[];
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; } S_func_80104F60;
typedef long long s64_func_80104F60;
typedef union { s64_func_80104F60 ll; struct { s32 unk0; s32 unk4; } w_func_80104F60; } Pair_func_80104F60;
Pair_func_80104F60 D_80134290_func_80104F60;

 void func_8010CBE0_func_80104F60(s32); 
 
  

 s64_func_80104F60 func_8010CDD8(s64_func_80104F60,s64_func_80104F60);

void func_80104F60_func_80104F60(void){
 s32 sp34; u32 sp30; register s32 temp; Pair_func_80104F60 pair;
 sp30=0;
 D_8020D610_func_80104F60=1;
 temp=func_8010CBF0_func_80104F60();
 func_8010CBE0_func_80104F60(temp|0x20000000);
 func_8010CC00_func_80104F60(0x01000800);
 while(func_8010CC10(0x1FC007FC,&sp34)){}
 while(func_8010CC60(0x1FC007FC,sp34|8)){}
 *(S_func_80104F60*)0x80000000=*(S_func_80104F60*)func_8010B370_func_80104F60;
 *(S_func_80104F60*)0x80000080=*(S_func_80104F60*)func_8010B370_func_80104F60;
 *(S_func_80104F60*)0x80000100=*(S_func_80104F60*)func_8010B370_func_80104F60;
 *(S_func_80104F60*)0x80000180=*(S_func_80104F60*)func_8010B370_func_80104F60;
 func_8010B270_func_80104F60(0x80000000,0x190);
 func_80103BE0_func_80104F60(0x80000000,0x190);
 func_8010CCB0_func_80104F60();
 func_8010CD10_func_80104F60(4,&sp30);
 sp30&=~0xF;
 if(sp30){ D_80134290_func_80104F60.ll=sp30; }
 pair.ll=func_8010CED8_func_80104F60(D_80134290_func_80104F60.ll,3);
 D_80134290_func_80104F60.ll=func_8010CDD8(pair.ll,4);
 if(D_8000030C_func_80104F60==0) func_80103C60_func_80104F60(D_8000031C_func_80104F60,0x40);
 if(D_80000300_func_80104F60==0) D_80134298_func_80104F60=0x02F5B2D2;
 else if(D_80000300_func_80104F60==2) D_80134298_func_80104F60=0x02E6025C;
 else D_80134298_func_80104F60=0x02E6D354;
}
