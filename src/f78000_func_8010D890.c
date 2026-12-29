#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 func_8010B2F0_func_8010D890(void);
void func_8010B310_func_8010D890(s32);
u32 func_8010C6E0_func_8010D890(void);

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


/* osGetTime (osGetTime): Return the 64-bit system timer count. */
long long osGetTime(void){unsigned int count;unsigned int diff;long long t;register int s;s=func_8010B2F0_func_8010D890();count=func_8010C6E0_func_8010D890();diff=count-D_8020EAA8;t=D_8020EAA0;func_8010B310_func_8010D890(s);return t+diff;}
