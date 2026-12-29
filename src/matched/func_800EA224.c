/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

  
void func_800EA224(void){
u8 t; Struct_8020B780 *p;
func_800E0E28();
p=D_8020AD64;
t=p->unk78;
if(t&8){
if(D_8020AD5C->unk130!=0&&D_8020AD5C->unk190+1>=D_8020AD5C->unk130){
p->unk78=t&0xF7;
func_800ED978(0xA4,p,t);
}
}else{
if(D_8020AD5C->unk130!=0&&D_8020AD5C->unk190+1>=D_8020AD5C->unk130){
if(D_8020AD60->unkA3&0x40){
if(D_8020FED8!=1||D_8020C104!=0||D_8020AD60->unk28!=0x20) p->unk78=t|8;
}else if((D_8020AD60->unk42&0x100)&&func_800F286C(0xF,p,t)!=1){
p=D_8020AD64; p->unk78|=8;
}
}
}
}
