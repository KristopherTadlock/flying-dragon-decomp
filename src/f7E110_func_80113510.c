#include "common.h"


struct Node_func_80113510;
typedef struct { char pad[0x16]; s16 f16; } Sub_func_80113510;
typedef struct Node_func_80113510 { struct Node_func_80113510 *next; char pad[4]; Sub_func_80113510 *f8; char pad2[0xCC]; int fD8; } Node_func_80113510;
typedef struct { char pad[4]; Node_func_80113510 *f4; char pad2[4]; Node_func_80113510 *fC; char pad3[4]; Node_func_80113510 *f14; } A_func_80113510;
void func_80107D70_func_80113510(Node_func_80113510 *); void func_80107DA0_func_80113510(Node_func_80113510 *, Node_func_80113510 **);
int func_80113510(A_func_80113510 *arg0, Node_func_80113510 **arg1, s16 arg2) { Node_func_80113510 *node; int pad; int ret=0;
 node=arg0->f14; if(node!=0){*arg1=node; func_80107D70_func_80113510(node); func_80107DA0_func_80113510(node,&arg0->fC);}
 else if((node=arg0->f4)!=0){*arg1=node; func_80107D70_func_80113510(node); func_80107DA0_func_80113510(node,&arg0->fC);}
 else { node=arg0->fC; while(node!=0){ if(arg2>=node->f8->f16 && node->fD8==0){*arg1=node;ret=1;arg2=node->f8->f16;} node=node->next; } }
 return ret; }
