typedef struct T{char pad[0x20];int i;}T;
typedef struct V{unsigned short a;short b;int c;T*d;char pad[0xc];float x;int pad2;int i;}V;
extern V*D_801343B4;
int func_8010B2F0(void);
void func_8010B310(unsigned int);
void func_80104AA0(float x){
register unsigned int v;
register int s;
s=func_8010B2F0();
D_801343B4->x=x;
D_801343B4->a|=2;
v=D_801343B4->d->i&0xfff;
D_801343B4->i=(unsigned int)(D_801343B4->x*(float)v)&0xfff;
func_8010B310(s);
}
