#include "common.h"

typedef struct T_func_80104AA0{char pad[0x20];int i;}T_func_80104AA0;
typedef struct V_func_80104AA0{unsigned short a;short b;int c;T_func_80104AA0*d;char pad[0xc];float x;int pad2;int i;}V_func_80104AA0;
extern V_func_80104AA0*D_801343B4_func_80104AA0;
int func_8010B2F0(void);
void func_8010B310(unsigned int);
void func_80104AA0(float x){
register unsigned int v;
register int s;
s=func_8010B2F0();
D_801343B4_func_80104AA0->x=x;
D_801343B4_func_80104AA0->a|=2;
v=D_801343B4_func_80104AA0->d->i&0xfff;
D_801343B4_func_80104AA0->i=(unsigned int)(D_801343B4_func_80104AA0->x*(float)v)&0xfff;
func_8010B310(s);
}
