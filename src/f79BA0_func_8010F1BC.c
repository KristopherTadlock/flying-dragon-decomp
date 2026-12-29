#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void* alHeapAlloc_func_8010F1BC(s32,s32,char*,u32,u32);
s32 func_80110894_func_8010F1BC(char*,s32,void*);
void __alEnvmixerHandler_func_8010F1BC(void);
void __alBusInit_func_8010F1BC(char*,s32,s32,s32);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

 
 

void func_8010F1BC(char *a0, int a1)
{
 __alBusInit_func_8010F1BC(a0, __alEnvmixerHandler_func_8010F1BC, func_80110894_func_8010F1BC, 4);
 (*((void**)((char*)(a0)+0x14))) = alHeapAlloc_func_8010F1BC(0, 0, a1, 1, 0x50);
 (*((s32*)((char*)(a0)+0x38)))=1;
 (*((s32*)((char*)(a0)+0x48)))=0;
 (*((s16*)((char*)(a0)+0x1A)))=1;
 (*((s16*)((char*)(a0)+0x28)))=1;
 (*((s16*)((char*)(a0)+0x2E)))=1;
 (*((s16*)((char*)(a0)+0x1C)))=1;
 (*((s16*)((char*)(a0)+0x1E)))=1;
 (*((s16*)((char*)(a0)+0x20)))=0;
 (*((s16*)((char*)(a0)+0x22)))=0;
 (*((s16*)((char*)(a0)+0x26)))=1;
 (*((s16*)((char*)(a0)+0x24)))=0;
 (*((s32*)((char*)(a0)+0x30)))=0;
 (*((s32*)((char*)(a0)+0x34)))=0;
 (*((s16*)((char*)(a0)+0x18)))=0;
 (*((s32*)((char*)(a0)+0x3C)))=0;
 (*((s32*)((char*)(a0)+0x40)))=0;
 (*((s32*)((char*)(a0)+0x44)))=0;
}
