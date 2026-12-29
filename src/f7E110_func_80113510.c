#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_80107D70_func_80113510(char*);
void func_80107DA0_func_80113510(char*,char**);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

char;

 
int func_80113510(char *arg0, char **arg1, s16 arg2) { char *node; int pad; int ret=0;
 node=(*((char**)((char*)(arg0)+0x14))); if(node!=0){*arg1=node; func_80107D70_func_80113510(node); func_80107DA0_func_80113510(node,&(*((char**)((char*)(arg0)+0xC))));}
 else if((node=(*((char**)((char*)(arg0)+0x4))))!=0){*arg1=node; func_80107D70_func_80113510(node); func_80107DA0_func_80113510(node,&(*((char**)((char*)(arg0)+0xC))));}
 else { node=(*((char**)((char*)(arg0)+0xC))); while(node!=0){ if(arg2>=(*((s16*)((char*)((*((char**)((char*)(node)+0x8))))+0x16))) && (*((s32*)((char*)(node)+0xD8)))==0){*arg1=node;ret=1;arg2=(*((s16*)((char*)((*((char**)((char*)(node)+0x8))))+0x16)));} node=(*((char**)((char*)(node)))); } }
 return ret; }
