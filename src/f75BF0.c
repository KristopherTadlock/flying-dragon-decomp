#include "common.h"


typedef struct{char pad[0x3c];int idx;char*base;} S_func_8010AFF0;
typedef struct{short x;char pad[2];char*p;char pad2[8];} L_func_8010AFF0;
void func_801116FC(void*,L_func_8010AFF0*,int);
void func_8010AFF0(S_func_8010AFF0*a){L_func_8010AFF0 l;char*base=a->base;l.x=1;l.p=base+a->idx*0x30;func_801116FC((char*)a+0x14,&l,0);}
