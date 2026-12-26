#include "common.h"


f64 func_80110780(f64 x, int n) {
    if (n) {
        x *= (f64)(1 << n);
    }
    return x;
}

double func_801107A8(double x, int *e) {
    double y;
    *e = 0;
    if (x == 0.0) return x;
    y = 0.0 < x ? x : -x;
    while (y >= 1.0) { y *= 0.5; (*e)++; }
    while (y < 0.5) { y += y; (*e)--; }
    return 0.0 < x ? y : -y;
}

typedef struct O_func_80110894{char pad[8];void(*f8)(void*,int);}O_func_80110894;
typedef struct{O_func_80110894*f0;char pad[0x1A-4];short f1A;char pad2[0x38-0x1C];int f38;int f3C;void*f40;int f44;int f48;}S_func_80110894;
int func_80110894(S_func_80110894*s,int type,void*arg){O_func_80110894*o;switch(type){case 3:if(s->f40)((S_func_80110894*)s->f40)->f0=arg;else s->f3C=(int)arg;s->f40=arg;break;case 4:o=s->f0;s->f38=1;s->f48=0;s->f1A=1;if(o)o->f8(o,4);break;case 9:o=s->f0;s->f48=1;if(o)o->f8(o,9);break;case 1:s->f0=arg;break;default:o=s->f0;if(o)o->f8(o,type);break;}return 0;}

#pragma GLOBAL_ASM("asm/nonmatchings/f7B380/func_80110974.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7B380/func_80110B44.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7B380/func_80110DDC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7B380/func_80110E8C.s")
