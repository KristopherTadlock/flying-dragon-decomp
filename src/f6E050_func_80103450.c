#include "types.h"
#include "structs.h"
#include "prototypes.h"
s32 func_8010B2F0_func_80103450(void);
void func_8010B310_func_80103450(s32);
void func_8010B330_func_80103450(char*,char*);
void func_8010B99C_func_80103450(void*);
void func_8010BA9C_func_80103450(void*, void*);

/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
typedef struct Node_func_80103450{struct Node_func_80103450*next;int f4;void*f8;char pad[4];unsigned short f10;}Node_func_80103450;extern Node_func_80103450*D_80134320_func_80103450;extern Node_func_80103450*D_80134318_func_80103450;
void func_80103450_func_80103450(Node_func_80103450*a0,int a1){
register int s;
s=func_8010B2F0_func_80103450();
if(!a0)a0=D_80134320_func_80103450;
if(a0->f4!=a1){
a0->f4=a1;
if(a0!=D_80134320_func_80103450&&a0->f10!=1){func_8010B330_func_80103450(a0->f8,a0);func_8010BA9C_func_80103450(a0->f8,a0);}
if(D_80134320_func_80103450->f4<D_80134318_func_80103450->f4){
D_80134320_func_80103450->f10=2;
func_8010B99C_func_80103450(&D_80134318_func_80103450);
}
}
func_8010B310_func_80103450(s);
}
