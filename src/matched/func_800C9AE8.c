/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800B3A40(s32,u16,s32,s32,s32,s32,s32,float,s32,s32);
void func_800AC384(s32);
void func_800C8CD8(char*,s32,s32,s32,s32,s32,void*);
s32 func_800C9AE8(char*arg0){
 if((*((f32*)((char*)(arg0)+0x38)))<0.0f || ((*((u16*)((char*)(arg0))))&0x5000)){
  (*((s32*)((char*)(arg0)+0xC)))=0;
  (*((u16*)((char*)(arg0))))|=0x5000;
  if((*((u8*)((char*)(arg0)+0x5C)))==0){
   if(D_80208FA0==0) func_800B3A40((*((u16*)((char*)(arg0)))),(*((u16*)((char*)((*((char**)((char*)(arg0)+0x74))))+0x16))),0,0,0,0,0,0.0f,0,0);
   func_800AC384(0x81); func_800AC384(0x90); func_800AC384(0x96);
  }
  if((*((u8*)((char*)(arg0)+0x5E)))==0){
   func_800C8CD8(arg0,0x19,0,0xF,5,0x1A,D_80135C10+(*((u8*)((char*)(arg0)+0x5C)))*8);
   (*((u8*)((char*)(arg0)+0x5C)))++;
   (*((u8*)((char*)(arg0)+0x5E)))=2;
   if((*((u8*)((char*)(arg0)+0x5C)))>=8){ (*((u16*)((char*)((*((char**)((char*)(arg0)+0x74))))+0x14)))=0xFFFF; return 0; }
  } else {
   (*((u8*)((char*)(arg0)+0x5E)))--;
  }
 }
 return 1;
}
