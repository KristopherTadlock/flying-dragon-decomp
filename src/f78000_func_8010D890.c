#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 __osDisableInt_func_8010D890(void);
void __osRestoreInt_func_8010D890(s32);
u32 osGetCount_func_8010D890(void);

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


/* osGetTime (osGetTime): Return the 64-bit system timer count. */
long long osGetTime(void){unsigned int count;unsigned int diff;long long t;register int s;s=__osDisableInt_func_8010D890();count=osGetCount_func_8010D890();diff=count-D_8020EAA8;t=D_8020EAA0;__osRestoreInt_func_8010D890(s);return t+diff;}
