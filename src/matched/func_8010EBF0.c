/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_8010ECC0(void*,int);
int func_8010DA00(int,void*);
void func_80102070(void*,void*,int);
void func_8010ED84(void*,void*);

int func_8010EBF0(void*a0,void*a1){
int saved;
int local;
char s[4];
D_801343F4=250;
func_8010ECC0(a1,0);
func_8010DA00(1,((char*)&D_8020FDB0));
func_80102070(a0,&local,1);
saved=func_8010DA00(0,((char*)&D_8020FDB0));
func_80102070(a0,&local,1);
func_8010ED84(a1,&s);
if(((*((u8*)((char*)(&(s))+0x2)))&1)&&((*((u8*)((char*)(&(s))+0x2)))&2))return 2;
if((*((u8*)((char*)(&(s))+0x3)))||!((*((u8*)((char*)(&(s))+0x2)))&1))return 1;
if((*((u8*)((char*)(&(s))+0x2)))&4)return 4;
return saved;
}
