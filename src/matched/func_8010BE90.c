/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
#include "prototypes.h"
typedef struct T{int a;int b;}T;
typedef struct V{short a;short b;int c;T*d;int e;char pad[0x20];}V;
extern V D_80134350[2];
extern V*D_801343B0;
extern V*D_801343B4;
extern T D_801346E0;
extern T D_80134730;
extern T D_80134780;
extern int osTvType;



void func_8010BE90(void){
func_80103C60(D_80134350,0x60);
D_801343B0=&D_80134350[0];
D_801343B4=&D_80134350[1];
D_801343B4->b=1;
D_801343B0->b=1;
D_801343B4->c=0x80000000;
D_801343B0->c=0x80000000;
if(osTvType==0)D_801343B4->d=&D_801346E0;
else if(osTvType==2)D_801343B4->d=&D_80134730;
else D_801343B4->d=&D_80134780;
D_801343B4->a=0x20;
D_801343B4->e=D_801343B4->d->b;
while((*(volatile unsigned int*)0xA4400010)>=11);
(*(volatile unsigned int*)0xA4400000)=0;
func_8010C3E0();
}
