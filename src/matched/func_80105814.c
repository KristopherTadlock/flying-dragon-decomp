/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

/* osContGetReadData (func_80105814): Collect button/stick data from a controller read. */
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
