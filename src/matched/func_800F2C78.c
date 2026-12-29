/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_800F2C78(int a0,int a1){
 switch(a0){
 case 0: if(D_8020AD60->unk2F0>=a1) goto zero; return 1;
 case 1: if(D_8020AD60->unk2F4>=a1) goto zero; return 1;
 case 2: if(D_8020AD60->unk2F8>=a1) goto zero; return 1;
 default: return 1;
 }
 zero: return 0;
}
