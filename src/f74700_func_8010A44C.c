#include "common.h"

typedef struct{char pad[4];unsigned int f4;char pad2[8];int f10;int f14;char pad3[0xA0];int arr[16];}S_func_8010A44C; int func_8010A44C(S_func_8010A44C*a0,int*a1){int i; int min=-1; int d=a0->f10; if(a0->f4==0)return 0; for(i=0;i<16;i++){if((a0->f4>>i)&1){if(a0->f14)a0->arr[i]-=d; if((unsigned)a0->arr[i]<(unsigned)min)min=a0->arr[i];}} a0->f14=0; *a1=min; return 1;}
