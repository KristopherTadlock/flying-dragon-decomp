#include "common.h"


void func_80114B10_func_8010F1BC(void*,void*,void*,int); void *func_80107BB0(int,int,int,int,int);
extern void func_80110E8C_func_8010F1BC(void); extern void func_80110894_func_8010F1BC(void);
typedef struct { char pad[0x14]; void *f14; short f18; short f1A; short f1C; short f1E; short f20; short f22; short f24; short f26; short f28; short pad2; short pad3; short f2E; int f30; int f34; int f38; int f3C; int f40; int f44; int f48; } S_func_8010F1BC;
void func_8010F1BC(S_func_8010F1BC *a0, int a1)
{
 func_80114B10_func_8010F1BC(a0, func_80110E8C_func_8010F1BC, func_80110894_func_8010F1BC, 4);
 a0->f14 = func_80107BB0(0, 0, a1, 1, 0x50);
 a0->f38=1;
 a0->f48=0;
 a0->f1A=1;
 a0->f28=1;
 a0->f2E=1;
 a0->f1C=1;
 a0->f1E=1;
 a0->f20=0;
 a0->f22=0;
 a0->f26=1;
 a0->f24=0;
 a0->f30=0;
 a0->f34=0;
 a0->f18=0;
 a0->f3C=0;
 a0->f40=0;
 a0->f44=0;
}
