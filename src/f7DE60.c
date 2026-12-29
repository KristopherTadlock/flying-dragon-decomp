#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void* func_801021C0(int,char*,char*);
void func_80113260(char*a,char*b){void*v=func_801021C0(1,b,a);(*((s32*)((char*)(b)+0x10)))=(*((s32*)((char*)(a)+0x20)));(*((s32*)((char*)(b))))=(*((s32*)((char*)(a))));(*((s32*)((char*)(a))))=(int)b;func_801021C0((int)v,b,a);}

typedef struct V_func_801132B0{int f0;int f4;short f8;}V_func_801132B0;
typedef struct C_func_801132B0{char pad[8];void(*fn)();}C_func_801132B0;
typedef struct B_func_801132B0{char pad[8];struct{char p[0xc];C_func_801132B0*c;char p2[0xc8];int d8;}*f8;}B_func_801132B0;
typedef struct A_func_801132B0{char pad[0x1c];int f1c;}A_func_801132B0;
V_func_801132B0* func_80107F40(void);
void func_801132B0(A_func_801132B0*a0,B_func_801132B0*a1){V_func_801132B0*v;if(a1->f8){v=func_80107F40();if(v){v->f4=a0->f1c+a1->f8->d8;v->f0=0;v->f8=15;a1->f8->c->fn(a1->f8->c,3,v);}}}
