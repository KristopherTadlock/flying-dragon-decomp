#include "common.h"

typedef struct Node_func_80103450{struct Node_func_80103450*next;int f4;void*f8;char pad[4];unsigned short f10;}Node_func_80103450;extern Node_func_80103450*D_80134320_func_80103450;extern Node_func_80103450*D_80134318_func_80103450;int func_8010B2F0(void);void func_8010B330(void*,Node_func_80103450*);void func_8010BA9C(void*,Node_func_80103450*);void func_8010B99C(Node_func_80103450**);void func_8010B310(int);
void func_80103450(Node_func_80103450*a0,int a1){
register int s;
s=func_8010B2F0();
if(!a0)a0=D_80134320_func_80103450;
if(a0->f4!=a1){
a0->f4=a1;
if(a0!=D_80134320_func_80103450&&a0->f10!=1){func_8010B330(a0->f8,a0);func_8010BA9C(a0->f8,a0);}
if(D_80134320_func_80103450->f4<D_80134318_func_80103450->f4){
D_80134320_func_80103450->f10=2;
func_8010B99C(&D_80134318_func_80103450);
}
}
func_8010B310(s);
}
