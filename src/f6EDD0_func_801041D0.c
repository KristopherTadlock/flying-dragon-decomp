#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 __osDisableInt_func_801041D0(void);
void __osRestoreInt_func_801041D0(s32);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



/* osCreateThread (osCreateThread): Initialise a thread context and link it into the thread list. */
void osCreateThread(Struct_D_8013431C*s,int a1,int a2,int a3,int a4,int a5){
register int v;
unsigned int local;
(((OSThread*)s)->id)=a1;
(((OSThread*)s)->priority)=a5;
(((OSThread*)s)->next)=0;
(((OSThread*)s)->queue)=0;
(((OSThread*)s)->pc)=a2;
(((OSThread*)s)->a0)=a3;
(((OSThread*)s)->sp)=(long long)a4-0x10;
(((OSThread*)s)->ra)=(int)&D_8010BC70;
local=0x3FFF01;
(((OSThread*)s)->fpcsr)=0xFF03;
(((OSThread*)s)->cause)=(local&0x3F0000)>>16;
(((OSThread*)s)->sr)=0x01000800;
(((OSThread*)s)->unk18)=0;
(((OSThread*)s)->state)=1;
(((OSThread*)s)->flags)=0;
v=__osDisableInt_func_801041D0();
(((OSThread*)s)->tlnext)=(OSThread*)__osThreadList;
__osThreadList=s;
__osRestoreInt_func_801041D0(v);
}
