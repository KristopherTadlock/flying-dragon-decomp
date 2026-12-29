#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

f64 func_80110780(f64 x, int n) {
    if (n) {
        x *= (f64)(1 << n);
    }
    return x;
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

double func_801107A8(double x, int *e) {
    double y;
    *e = 0;
    if (x == 0.0) return x;
    y = 0.0 < x ? x : -x;
    while (y >= 1.0) { y *= 0.5; (*e)++; }
    while (y < 0.5) { y += y; (*e)--; }
    return 0.0 < x ? y : -y;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_80110894(char*s,int type,void*arg){char*o;switch(type){case 3:if((*((void**)((char*)(s)+0x40))))(*((char**)((char*)(((char*)(*((void**)((char*)(s)+0x40))))))))=arg;else (*((s32*)((char*)(s)+0x3C)))=(int)arg;(*((void**)((char*)(s)+0x40)))=arg;break;case 4:o=(*((char**)((char*)(s))));(*((s32*)((char*)(s)+0x38)))=1;(*((s32*)((char*)(s)+0x48)))=0;(*((s16*)((char*)(s)+0x1A)))=1;if(o)(*((void (**)(void*,int))((char*)(o)+0x8)))(o,4);break;case 9:o=(*((char**)((char*)(s))));(*((s32*)((char*)(s)+0x48)))=1;if(o)(*((void (**)(void*,int))((char*)(o)+0x8)))(o,9);break;case 1:(*((char**)((char*)(s))))=arg;break;default:o=(*((char**)((char*)(s))));if(o)(*((void (**)(void*,int))((char*)(o)+0x8)))(o,type);break;}return 0;}

#pragma GLOBAL_ASM("asm/nonmatchings/f7B380/func_80110974.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7B380/func_80110B44.s")
