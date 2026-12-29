/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_80110480(char*s,int type,void*arg){char buf[8];
float f;
 switch(type){
case 1:(*((char**)((char*)(s))))=arg;
break;

case 4:(*((s32*)((char*)(s)+0x24)))=1;
(*((s32*)((char*)(s)+0x30)))=0;
(*((s32*)((char*)(s)+0x1C)))=0;
(*((f32*)((char*)(s)+0x20)))=0.0f;
if((*((char**)((char*)(s)))))(*((void (**)())((char*)((*((char**)((char*)(s)))))+0x8)))((*((char**)((char*)(s)))),4,0);
break;

case 9:(*((s32*)((char*)(s)+0x30)))=1;
if((*((char**)((char*)(s)))))(*((void (**)())((char*)((*((char**)((char*)(s)))))+0x8)))((*((char**)((char*)(s)))),9,0);
break;

case 7:*(int*)&f=(int)arg;
(*((f32*)((char*)(s)+0x18)))=f;
break;

case 8:(*((s32*)((char*)(s)+0x1C)))=1;
break;

default:if((*((char**)((char*)(s)))))(*((void (**)())((char*)((*((char**)((char*)(s)))))+0x8)))((*((char**)((char*)(s)))),type,arg);
break;

}return 0;
}
