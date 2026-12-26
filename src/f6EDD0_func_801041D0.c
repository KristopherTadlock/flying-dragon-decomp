#include "common.h"

typedef struct{int f0;int f4;int f8;int fC;short f10;short f12;int f14;int f18;char pad[0x1C];long long f38;char pad2[0xB0];long long fF0;char padX[8];long long f100;char pad3[0x10];int f118;int f11C;char pad4[8];int f128;int f12C;}S_func_801041D0;
extern int D_8010BC70_func_801041D0;
extern S_func_801041D0*D_8013431C_func_801041D0;
int func_8010B2F0();
void func_8010B310(int);
void func_801041D0(S_func_801041D0*s,int a1,int a2,int a3,int a4,int a5){
register int v;
unsigned int local;
s->f14=a1;
s->f4=a5;
s->f0=0;
s->f8=0;
s->f11C=a2;
s->f38=a3;
s->fF0=(long long)a4-0x10;
s->f100=(int)&D_8010BC70_func_801041D0;
local=0x3FFF01;
s->f118=0xFF03;
s->f128=(local&0x3F0000)>>16;
s->f12C=0x01000800;
s->f18=0;
s->f10=1;
s->f12=0;
v=func_8010B2F0();
s->fC=(int)D_8013431C_func_801041D0;
D_8013431C_func_801041D0=s;
func_8010B310(v);
}
