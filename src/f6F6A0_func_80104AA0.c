#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 __osDisableInt_func_80104AA0(void);
void __osRestoreInt_func_80104AA0(s32);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



/* osViSetXScale (osViSetXScale): Set horizontal VI scaling. */
void osViSetXScale(float x){
register unsigned int v;
register int s;
s=__osDisableInt_func_80104AA0();
(D_801343B4->unk18)=x;
(D_801343B4->unk0)|=2;
v=(*((s32*)((char*)((*((char**)((char*)(D_801343B4)+0x8))))+0x20)))&0xfff;
(D_801343B4->unk20)=(unsigned int)((D_801343B4->unk18)*(float)v)&0xfff;
__osRestoreInt_func_80104AA0(s);
}
