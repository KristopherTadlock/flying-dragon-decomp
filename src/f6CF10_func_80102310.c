#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 func_80104470_func_80102310(char*,void*,s32);
s32 func_8010BC80_func_80102310(char*,s32,s32);
s32 func_8010BDD0_func_80102310(void);

/* Converted wave183 w1: typed reconstruction; canon struct/global
   types and field accesses, local layouts in
   proposals/structs-additions.diff, externs via shared headers.
   Local prototypes kept. */



int func_80102310(Struct_80102310S*s,int type,int a2,int a3,int a4,int a5,int a6){
register int r;register int h;
if(!D_801342B0.unk0)return -1;
if(a2==0)s->f0=11;else s->f0=12;
s->f2=type;
s->f4=a6;
s->f8=a4;
s->fC=a3;
s->f10=a5;
s->f14=0;
if(type==1){h=func_8010BDD0_func_80102310();r=func_8010BC80_func_80102310(h,s,0);}
else{h=func_8010BDD0_func_80102310();r=func_80104470_func_80102310(h,s,0);}
return r;
}
