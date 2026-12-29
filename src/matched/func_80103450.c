/* Converted wave183 w1: typed reconstruction; canon struct/global
   types and field accesses, local layouts in
   proposals/structs-additions.diff, externs via shared headers.
   Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave183 w1: local prototypes dropped */
    

/* osSetThreadPri (func_80103450): Set a thread priority (NULL means the running thread). */
void osSetThreadPri(Struct_D_80134320*a0,int a1){
register int s;
s=func_8010B2F0();
if(!a0)a0=__osRunningThread;
if(a0->unk4!=a1){
a0->unk4=a1;
if(a0!=__osRunningThread&&a0->unk10!=1){func_8010B330(a0->unk8,a0);func_8010BA9C(a0->unk8,a0);}
if(__osRunningThread->unk4<D_80134318->unk4){
__osRunningThread->unk10=2;
func_8010B99C(&D_80134318);
}
}
func_8010B310(s);
}
