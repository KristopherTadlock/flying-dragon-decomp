/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

 
void __alSynLinkFreeVoice(int a0,int a1){
__alUnlink(a1);
__alLink(a1,a0+0x14);
}
