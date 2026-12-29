/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
#include "prototypes.h"
typedef struct Node{struct Node*next;int f4;void*f8;char pad[4];unsigned short f10;}Node;extern Node*D_80134320;extern Node*D_80134318;
void func_80103450(Node*a0,int a1){
register int s;
s=func_8010B2F0();
if(!a0)a0=D_80134320;
if(a0->f4!=a1){
a0->f4=a1;
if(a0!=D_80134320&&a0->f10!=1){func_8010B330(a0->f8,a0);func_8010BA9C(a0->f8,a0);}
if(D_80134320->f4<D_80134318->f4){
D_80134320->f10=2;
func_8010B99C(&D_80134318);
}
}
func_8010B310(s);
}