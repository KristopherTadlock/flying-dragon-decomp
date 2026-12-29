#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_80107D70_func_80111C88(char*);
void func_80107DA0_func_80111C88(char*,char**);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


unsigned char func_80111C88(char*a,void*p,int sz){
char*n;
char*s;
int total;
char*next;
unsigned char ret;
s=a;
n=(*((char**)((char*)(s)+0x50)));
total=0;
ret=1;
while(n!=0){
next=(*((char**)((char*)(n))));
total+=(*((s32*)((char*)(n)+0x8)));
if((*((s16*)((char*)(n)+0xC)))==5&&p==(*((void**)((char*)(n)+0x10)))){
if(sz<total){
if(next!=0)
(*((s32*)((char*)(next)+0x8)))+=(*((s32*)((char*)(n)+0x8)));
func_80107D70_func_80111C88(n);
func_80107DA0_func_80111C88(n,((char*)((char*)(s)+0x48)));
}else{
ret=0;
}
break;
}
n=next;
}
return ret;
}
