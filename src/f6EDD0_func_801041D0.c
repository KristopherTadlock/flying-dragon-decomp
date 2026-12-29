#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 func_8010B2F0_func_801041D0(void);
void func_8010B310_func_801041D0(s32);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



/* osCreateThread (osCreateThread): Initialise a thread context and link it into the thread list. */
void osCreateThread(Struct_D_8013431C*s,int a1,int a2,int a3,int a4,int a5){
register int v;
unsigned int local;
(s->unk14)=a1;
(s->unk4)=a5;
(s->unk0)=0;
(s->unk8)=0;
(s->unk11C)=a2;
(s->unk38)=a3;
(s->unkF0)=(long long)a4-0x10;
(s->unk100)=(int)&D_8010BC70;
local=0x3FFF01;
(s->unk118)=0xFF03;
(s->unk128)=(local&0x3F0000)>>16;
(s->unk12C)=0x01000800;
(s->unk18)=0;
(s->unk10)=1;
(s->unk12)=0;
v=func_8010B2F0_func_801041D0();
(*((s32*)((char*)(s)+0xC)))=(int)D_8013431C;
D_8013431C=s;
func_8010B310_func_801041D0(v);
}
