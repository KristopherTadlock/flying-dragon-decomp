/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800CF308(void){
D_8020AD60->unk1D8--;
if(D_8020AD60->unk1D8<=0){
D_8020AD60->unk1AA=0;
if(D_8020AD60->unk188<9)D_8020AD60->unk188++;
}else{
func_800D1D1C();
if(!(D_8020AD64->unk28&0x80)){
func_800CFD68(D_8020AD60->unk1D4);
return;
}
if(D_8020FED4&&D_8020AD60->unk1A4==0x38){
func_800CFD68(D_8020AD60->unk1D4);
return;
}
D_8020AD60->unk1A4=D_8020AD64->unk36;
func_800CE624();
if(D_8020AD60->unk188!=9)D_8020AD60->unk188=1;
}
}
