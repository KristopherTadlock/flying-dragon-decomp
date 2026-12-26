typedef short s16;
struct Node;
typedef struct { char pad[0x16]; s16 f16; } Sub;
typedef struct Node { struct Node *next; char pad[4]; Sub *f8; char pad2[0xCC]; int fD8; } Node;
typedef struct { char pad[4]; Node *f4; char pad2[4]; Node *fC; char pad3[4]; Node *f14; } A;
void func_80107D70(Node *); void func_80107DA0(Node *, Node **);
int func_80113510(A *arg0, Node **arg1, s16 arg2) { Node *node; int pad; int ret=0;
 node=arg0->f14; if(node!=0){*arg1=node; func_80107D70(node); func_80107DA0(node,&arg0->fC);}
 else if((node=arg0->f4)!=0){*arg1=node; func_80107D70(node); func_80107DA0(node,&arg0->fC);}
 else { node=arg0->fC; while(node!=0){ if(arg2>=node->f8->f16 && node->fD8==0){*arg1=node;ret=1;arg2=node->f8->f16;} node=node->next; } }
 return ret; }
