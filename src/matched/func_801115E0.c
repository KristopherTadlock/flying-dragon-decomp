int func_801021C0(int);
void func_80107D70(void*);
void func_80107DA0(void*,void*);
typedef struct Node{struct Node*next;int pad;int f8;short type;}Node;
typedef struct{char pad[8];Node*f8;}A0;
void func_801115E0(A0*a0,short a1){
Node*s0;
Node*s1;
struct{int x;int p[2];}v;
v.x=func_801021C0(1);
s0=a0->f8;
while(s0!=0){
s1=s0->next;
if(a1==s0->type){
if(s1!=0)s1->f8+=s0->f8;
func_80107D70(s0);
func_80107DA0(s0,a0);
}
s0=s1;
}
func_801021C0(v.x);
}
