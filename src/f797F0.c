#include "common.h"

extern unsigned char D_801343F4_func_8010EBF0;
extern char D_8020FDB0_func_8010EBF0;
void func_8010ECC0_func_8010EBF0(void*,int);
int func_8010DA00(int,void*);
void func_80102070(void*,void*,int);
void func_8010ED84_func_8010EBF0(void*,void*);
typedef struct{char pad[2];unsigned char f2;unsigned char f3;}S_func_8010EBF0;
int func_8010EBF0(void*a0,void*a1){
int saved;
int local;
S_func_8010EBF0 s;
D_801343F4_func_8010EBF0=250;
func_8010ECC0_func_8010EBF0(a1,0);
func_8010DA00(1,&D_8020FDB0_func_8010EBF0);
func_80102070(a0,&local,1);
saved=func_8010DA00(0,&D_8020FDB0_func_8010EBF0);
func_80102070(a0,&local,1);
func_8010ED84_func_8010EBF0(a1,&s);
if((s.f2&1)&&(s.f2&2))return 2;
if(s.f3||!(s.f2&1))return 1;
if(s.f2&4)return 4;
return saved;
}

extern unsigned char D_8020E920_func_8010ECC0;
extern unsigned char D_8020FDB0_func_8010ECC0[];
typedef struct { unsigned char b[6]; } Tmp_func_8010ECC0;
void func_8010ECC0(int n, unsigned char a1) {
    int i;
    Tmp_func_8010ECC0 tmp;
    unsigned char *p;
    D_8020E920_func_8010ECC0 = 0xFE;
    *(int *)(D_8020FDB0_func_8010ECC0 + 0x3C) = 1;
    tmp.b[0] = 1;
    tmp.b[1] = 3;
    tmp.b[2] = a1;
    tmp.b[3] = 0xFF;
    tmp.b[4] = 0xFF;
    tmp.b[5] = 0xFF;
    p = D_8020FDB0_func_8010ECC0;
    for (i = 0; i < n; i++)
        *p++ = 0;
    *(Tmp_func_8010ECC0 *)p = tmp;
    p += 6;
    *p = 0xFE;
}

 
extern u8 D_8020FDB0_func_8010ED84[];
typedef struct { u8 b[6]; } E_func_8010ED84;
typedef struct { u16 f0; u8 f2; u8 f3; } O_func_8010ED84;
void func_8010ED84(int a0, O_func_8010ED84 *a1) {
 u8 *p;
 E_func_8010ED84 e;
 int i;
 p = D_8020FDB0_func_8010ED84;
 for (i=0;i<a0;i++) p++;
 e = *(E_func_8010ED84*)p;
 a1->f3 = (e.b[1] & 0xC0) >> 4;
 if (a1->f3 == 0) { a1->f0 = e.b[3] | (e.b[4] << 8); a1->f2 = e.b[5]; }
}
