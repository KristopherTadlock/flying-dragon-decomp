
typedef struct{char pad[0x3c];int idx;char*base;} S;
typedef struct{short x;char pad[2];char*p;char pad2[8];} L;
void func_801116FC(void*,L*,int);
void func_8010AFF0(S*a){L l;char*base=a->base;l.x=1;l.p=base+a->idx*0x30;func_801116FC((char*)a+0x14,&l,0);}
