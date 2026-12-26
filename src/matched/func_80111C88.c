typedef struct Node{struct Node*next;int pad;int size;short type;short pad2;void*ptr;}Node;typedef struct{char pad[0x48];char q[8];Node*list;}S;void func_80107D70(Node*);void func_80107DA0(Node*,char*);
unsigned char func_80111C88(S*a,void*p,int sz){
Node*n;
S*s;
int total;
Node*next;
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
