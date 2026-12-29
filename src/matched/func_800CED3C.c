/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800CED3C(void){
if(D_8020AD60->unk1E4==0){
func_800CFD68(D_8020AD60->unk1D6);
D_8020AD60->unk1A8=0;
D_8020AD60->unk1E4++;
}else if(D_8020AD60->unk1E4<D_8020AD60->unk1E0){
D_8020AD60->unk1E4++;
}else if(D_8020AD60->unk1E0<D_8020AD60->unk1E4&&D_8020AD60->unk1E0!=0){
func_800CFD68(D_8020AD60->unk1D4);
D_8020AD60->unk1A8=0;
D_8020AD60->unk1E4++;
}else{
if((D_8020AD60->s_unk1D5.unk1D5&0xC0)==0xC0){
D_8020AD60->unk87=D_8020AD60->s_unk1D5.unk1D5&0x3F;
}else{
func_800CFD68(D_8020AD60->unk1D4);
D_8020AD60->unk87=0;
}
func_800CFE04(0);
}
}
