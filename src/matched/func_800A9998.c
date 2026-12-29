/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800A9998(void){int a;int b;int d;int x;
if(D_8020FED8!=1)return; if(D_8020C274==0)return; if(D_8020C07C!=0)return;
x=D_8020C288;
if(D_8020C0D4!=0){if(x!=1)return;b=0;a=1;}else{if(x!=0)return;a=0;b=1;}
d=D_8020B780[a].unk30-D_8020B780[b].unk30; if(d<0)d=0; D_8020C260+=d;
b=0; while(1){if(D_8020C260<D_801294F8[a])break; b++; if(b==7)break;}
D_8020C21C=b;}
