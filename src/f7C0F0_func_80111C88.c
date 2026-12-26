#include "common.h"

typedef struct Node_func_80111C88{struct Node_func_80111C88*next;int pad;int size;short type;short pad2;void*ptr;}Node_func_80111C88;typedef struct{char pad[0x48];char q[8];Node_func_80111C88*list;}S_func_80111C88;void func_80107D70(Node_func_80111C88*);void func_80107DA0(Node_func_80111C88*,char*);
unsigned char func_80111C88(S_func_80111C88*a,void*p,int sz){
Node_func_80111C88*n;
S_func_80111C88*s;
int total;
Node_func_80111C88*next;
unsigned char ret;
s=a;
n=s->list;
total=0;
ret=1;
while(n!=0){
next=n->next;
total+=n->size;
if(n->type==5&&p==n->ptr){
if(sz<total){
if(next!=0)
next->size+=n->size;
func_80107D70(n);
func_80107DA0(n,s->q);
}else{
ret=0;
}
break;
}
n=next;
}
return ret;
}
