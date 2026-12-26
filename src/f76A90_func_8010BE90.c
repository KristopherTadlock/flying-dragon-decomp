#include "common.h"

typedef struct T_func_8010BE90{int a;int b;}T_func_8010BE90;
typedef struct V_func_8010BE90{short a;short b;int c;T_func_8010BE90*d;int e;char pad[0x20];}V_func_8010BE90;
extern V_func_8010BE90 D_80134350_func_8010BE90[2];
extern V_func_8010BE90*D_801343B0_func_8010BE90;
extern V_func_8010BE90*D_801343B4_func_8010BE90;
extern T_func_8010BE90 D_801346E0_func_8010BE90;
extern T_func_8010BE90 D_80134730_func_8010BE90;
extern T_func_8010BE90 D_80134780_func_8010BE90;
extern int osTvType;

void func_80103C60(void*,int);
void func_8010C3E0(void);
void func_8010BE90(void){
func_80103C60(D_80134350_func_8010BE90,0x60);
D_801343B0_func_8010BE90=&D_80134350_func_8010BE90[0];
D_801343B4_func_8010BE90=&D_80134350_func_8010BE90[1];
D_801343B4_func_8010BE90->b=1;
D_801343B0_func_8010BE90->b=1;
D_801343B4_func_8010BE90->c=0x80000000;
D_801343B0_func_8010BE90->c=0x80000000;
if(osTvType==0)D_801343B4_func_8010BE90->d=&D_801346E0_func_8010BE90;
else if(osTvType==2)D_801343B4_func_8010BE90->d=&D_80134730_func_8010BE90;
else D_801343B4_func_8010BE90->d=&D_80134780_func_8010BE90;
D_801343B4_func_8010BE90->a=0x20;
D_801343B4_func_8010BE90->e=D_801343B4_func_8010BE90->d->b;
while((*(volatile unsigned int*)0xA4400010)>=11);
(*(volatile unsigned int*)0xA4400000)=0;
func_8010C3E0();
}
