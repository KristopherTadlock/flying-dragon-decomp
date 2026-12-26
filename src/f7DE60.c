#include "common.h"


typedef struct{int f0;char pad[0xc];int f10;char pad2[0xc];int f20;} S_func_80113260;
void* func_801021C0(int,S_func_80113260*,S_func_80113260*);
void func_80113260(S_func_80113260*a,S_func_80113260*b){void*v=func_801021C0(1,b,a);b->f10=a->f20;b->f0=a->f0;a->f0=(int)b;func_801021C0((int)v,b,a);}

#pragma GLOBAL_ASM("asm/nonmatchings/f7DE60/func_801132B0.s")
