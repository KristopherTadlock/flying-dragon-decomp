#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void __osContBuildReadCmd_func_80105790(void);
s32 osRecvMesg_func_80105790(Struct_D_80129F40*,s32*,s32);
s32 __osSiRawStartDma_func_80105790(s32, void*);
void osSiGetAccess_func_80105790();
s32 osSiRelAccess_func_80105790(void);

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */






/* osContStartReadData (osContStartReadData): Start an asynchronous controller read. */
int osContStartReadData(int a) {
    int r;
    osSiGetAccess_func_80105790(a);
    if (D_8020E920 != 1) {
        __osContBuildReadCmd_func_80105790();
        __osSiRawStartDma_func_80105790(1, &D_8020E8E0);
        osRecvMesg_func_80105790(a, 0, 1);
    }
    r = __osSiRawStartDma_func_80105790(0, &D_8020E8E0);
    D_8020E920 = 1;
    osSiRelAccess_func_80105790();
    return r;
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

/* osContGetReadData (osContGetReadData): Collect button/stick data from a controller read. */
void osContGetReadData(Struct_D_8012E908*arg0){int i;
Struct_D_8012AB10 temp;
Struct_D_8012AB10*src=((Struct_D_8012AB10*)&D_8020E8E0);
for(i=0;
i<D_8020E921;
i++,src++,arg0++){temp=*src;
(arg0->unk4)=((*((u8*)((char*)(&(temp))+0x2)))&0xC0)>>4;
if(!(arg0->unk4)){(arg0->unk0)=(*((u16*)((char*)(&(temp))+0x4)));
(*((s8*)((char*)(arg0)+0x2)))=(*((s8*)((char*)(&(temp))+0x6)));
(*((s8*)((char*)(arg0)+0x3)))=(*((s8*)((char*)(&(temp))+0x7)));
}}}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void __osContBuildReadCmd(void) {
    Struct_D_8012AB10 *q = ((Struct_D_8012AB10*)((char*)(&D_8020E8E0)));
    Struct_D_8012AB10 local;
    int i;
    for (i = 0; i < 15; i++)
        ((int *)&(*((Struct_D_80208FB4*)&D_8020E8E0)))[i] = 0;
    (*((s32*)((char*)(&D_8020E8E0)+0x3C))) = 1;
    (*((u8*)((char*)(&(local))))) = 0xFF;
    (*((u8*)((char*)(&(local))+0x1))) = 1;
    (*((u8*)((char*)(&(local))+0x2))) = 4;
    (*((u8*)((char*)(&(local))+0x3))) = 1;
    (*((u16*)((char*)(&(local))+0x4))) = 0xFFFF;
    (*((s8*)((char*)(&(local))+0x6))) = -1;
    (*((s8*)((char*)(&(local))+0x7))) = -1;
    for (i = 0; i < D_8020E921; i++)
        *q++ = local;
    (*((u8*)((char*)(q)))) = 0xFE;
}
