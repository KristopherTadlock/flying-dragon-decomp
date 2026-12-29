#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 __osDisableInt_func_80103450(void);
void __osRestoreInt_func_80103450(s32);
void __osRemoveThread_func_80103450(char*,char*);
void __osEnqueueAndYield_func_80103450(void*);
void __osEnqueueThread_func_80103450(void*, void*);

/* Converted wave183 w1: typed reconstruction; canon struct/global
   types and field accesses, local layouts in
   proposals/structs-additions.diff, externs via shared headers.
   Local prototypes kept. */
    

/* osSetThreadPri (osSetThreadPri): Set a thread priority (NULL means the running thread). */
void osSetThreadPri(Struct_D_80134320*a0,int a1){
register int s;
s=__osDisableInt_func_80103450();
if(!a0)a0=__osRunningThread;
if(a0->unk4!=a1){
a0->unk4=a1;
if(a0!=__osRunningThread&&a0->unk10!=1){__osRemoveThread_func_80103450(a0->unk8,a0);__osEnqueueThread_func_80103450(a0->unk8,a0);}
if(__osRunningThread->unk4<__osRunQueue->unk4){
__osRunningThread->unk10=2;
__osEnqueueAndYield_func_80103450(&__osRunQueue);
}
}
__osRestoreInt_func_80103450(s);
}
