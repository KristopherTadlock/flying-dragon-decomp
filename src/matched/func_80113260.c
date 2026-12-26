
typedef struct{int f0;char pad[0xc];int f10;char pad2[0xc];int f20;} S;
void* func_801021C0(int,S*,S*);
void func_80113260(S*a,S*b){void*v=func_801021C0(1,b,a);b->f10=a->f20;b->f0=a->f0;a->f0=(int)b;func_801021C0((int)v,b,a);}
