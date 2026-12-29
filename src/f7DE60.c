#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 osSetIntMask_func_80113260();
char* __alSynAllocEvent_func_801132B0();

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void __alSynAddPlayer(char*a,char*b){void*v=osSetIntMask_func_80113260(1,b,a);(*((s32*)((char*)(b)+0x10)))=(*((s32*)((char*)(a)+0x20)));(*((s32*)((char*)(b))))=(*((s32*)((char*)(a))));(*((s32*)((char*)(a))))=(int)b;osSetIntMask_func_80113260((int)v,b,a);}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void alSynStopVoice(Struct_D_801343C0*a0,Struct_D_8012C3C4*a1){Struct_D_8012C3C4*v;if((*((char**)((char*)(a1)+0x8)))){v=__alSynAllocEvent_func_801132B0();if(v){(v->unk4)=(*((s32*)((char*)((*((char**)((char*)(a1)+0x8))))+0xD8)))+(*((s32*)((char*)(a0)+0x1C)));(v->unk0)=0;(*((s16*)((char*)(v)+0x8)))=15;(*((void (**)())((char*)((*((Struct_D_8012C3C4**)((char*)((*((char**)((char*)(a1)+0x8))))+0xC))))+0x8)))((*((Struct_D_8012C3C4**)((char*)((*((char**)((char*)(a1)+0x8))))+0xC))),3,v);}}}
