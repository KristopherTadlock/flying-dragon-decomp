/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


/* osGetTime (func_8010D890): Return the 64-bit system timer count. */
long long osGetTime(void){unsigned int count;unsigned int diff;long long t;register int s;s=func_8010B2F0();count=func_8010C6E0();diff=count-D_8020EAA8;t=D_8020EAA0;func_8010B310(s);return t+diff;}
