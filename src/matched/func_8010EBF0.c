extern unsigned char D_801343F4;
extern char D_8020FDB0;
void func_8010ECC0(void*,int);
int func_8010DA00(int,void*);
void func_80102070(void*,void*,int);
void func_8010ED84(void*,void*);
typedef struct{char pad[2];unsigned char f2;unsigned char f3;}S;
int func_8010EBF0(void*a0,void*a1){
int saved;
int local;
S s;
D_801343F4=250;
func_8010ECC0(a1,0);
func_8010DA00(1,&D_8020FDB0);
func_80102070(a0,&local,1);
saved=func_8010DA00(0,&D_8020FDB0);
func_80102070(a0,&local,1);
func_8010ED84(a1,&s);
if((s.f2&1)&&(s.f2&2))return 2;
if(s.f3||!(s.f2&1))return 1;
if(s.f2&4)return 4;
return saved;
}
