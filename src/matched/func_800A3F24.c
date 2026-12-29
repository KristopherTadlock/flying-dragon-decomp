/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



int func_800A3F24(int a,int b){
int ret;
int start;
int size;
Struct_D_80129040*e;
e=&(((Struct_D_80129040**)&D_80129040)[a])[b];
start=e->unk0;
size=e->unk4-start;
if(size!=0){
ret=func_80122324(size);
gameRomDmaRead(start,ret,size);
}else{
ret=0;
}
return ret;
}
