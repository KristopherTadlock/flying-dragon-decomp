typedef struct V{int f0;int f4;short f8;}V;
typedef struct C{char pad[8];void(*fn)();}C;
typedef struct B{char pad[8];struct{char p[0xc];C*c;char p2[0xc8];int d8;}*f8;}B;
typedef struct A{char pad[0x1c];int f1c;}A;
V* func_80107F40(void);
void func_801132B0(A*a0,B*a1){V*v;if(a1->f8){v=func_80107F40();if(v){v->f4=a0->f1c+a1->f8->d8;v->f0=0;v->f8=15;a1->f8->c->fn(a1->f8->c,3,v);}}}
