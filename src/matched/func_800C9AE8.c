/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




s32 func_800C9AE8(char*arg0){
 if((*((f32*)((char*)(arg0)+0x38)))<0.0f || ((*((u16*)((char*)(arg0))))&0x5000)){
  (*((s32*)((char*)(arg0)+0xC)))=0;
  (*((u16*)((char*)(arg0))))|=0x5000;
  if((*((u8*)((char*)(arg0)+0x5C)))==0){
   if(gameMatchPlaybackState==0) gameWriteMatchEventEffectSpawn((*((u16*)((char*)(arg0)))),(*((u16*)((char*)((*((char**)((char*)(arg0)+0x74))))+0x16))),0,0,0,0,0,0.0f,0,0);
   gamePlaySound(0x81); gamePlaySound(0x90); gamePlaySound(0x96);
  }
  if((*((u8*)((char*)(arg0)+0x5E)))==0){
   gameSpawnTrackedEffect(arg0,0x19,0,0xF,5,0x1A,D_80135C10+(*((u8*)((char*)(arg0)+0x5C)))*8);
   (*((u8*)((char*)(arg0)+0x5C)))++;
   (*((u8*)((char*)(arg0)+0x5E)))=2;
   if((*((u8*)((char*)(arg0)+0x5C)))>=8){ (*((u16*)((char*)((*((char**)((char*)(arg0)+0x74))))+0x14)))=0xFFFF; return 0; }
  } else {
   (*((u8*)((char*)(arg0)+0x5E)))--;
  }
 }
 return 1;
}
