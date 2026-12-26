#include "common.h"

extern int D_801342B0_func_80102310;
typedef struct{short f0;char f2;char pad;int f4;int f8;int fC;int f10;int f14;}S_func_80102310;
int func_8010BDD0(void);int func_8010BC80(int,S_func_80102310*,int);int func_80104470(int,S_func_80102310*,int);
int func_80102310(S_func_80102310*s,int type,int a2,int a3,int a4,int a5,int a6){
register int r;register int h;
if(!D_801342B0_func_80102310)return -1;
if(a2==0)s->f0=11;else s->f0=12;
s->f2=type;
s->f4=a6;
s->f8=a4;
s->fC=a3;
s->f10=a5;
s->f14=0;
if(type==1){h=func_8010BDD0();r=func_8010BC80(h,s,0);}
else{h=func_8010BDD0();r=func_80104470(h,s,0);}
return r;
}
