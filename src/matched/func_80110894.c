/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_80110894(char*s,int type,void*arg){char*o;switch(type){case 3:if((*((void**)((char*)(s)+0x40))))(*((char**)((char*)(((char*)(*((void**)((char*)(s)+0x40))))))))=arg;else (*((s32*)((char*)(s)+0x3C)))=(int)arg;(*((void**)((char*)(s)+0x40)))=arg;break;case 4:o=(*((char**)((char*)(s))));(*((s32*)((char*)(s)+0x38)))=1;(*((s32*)((char*)(s)+0x48)))=0;(*((s16*)((char*)(s)+0x1A)))=1;if(o)(*((void (**)(void*,int))((char*)(o)+0x8)))(o,4);break;case 9:o=(*((char**)((char*)(s))));(*((s32*)((char*)(s)+0x48)))=1;if(o)(*((void (**)(void*,int))((char*)(o)+0x8)))(o,9);break;case 1:(*((char**)((char*)(s))))=arg;break;default:o=(*((char**)((char*)(s))));if(o)(*((void (**)(void*,int))((char*)(o)+0x8)))(o,type);break;}return 0;}
