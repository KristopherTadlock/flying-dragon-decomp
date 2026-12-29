/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_801021C0(int);
void func_80107D70(void*);
void func_80107DA0(void*,void*);

void func_801115E0(Struct_D_8012C3C4*a0,short a1){
Struct_D_801224CC*s0;
Struct_D_801224CC*s1;
Struct_D_8012C3C4 v;
(v.unk0)=func_801021C0(1);
s0=(*((Struct_D_801224CC**)((char*)(a0)+0x8)));
while(s0!=0){
s1=(*((Struct_D_801224CC**)((char*)(s0))));
if(a1==(*((s16*)((char*)(s0)+0xC)))){
if(s1!=0)(*((s32*)((char*)(s1)+0x8)))+=(*((s32*)((char*)(s0)+0x8)));
func_80107D70(s0);
func_80107DA0(s0,a0);
}
s0=s1;
}
func_801021C0((v.unk0));
}
