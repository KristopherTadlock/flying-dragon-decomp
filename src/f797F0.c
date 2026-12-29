#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_8010ECC0_func_8010EBF0(s32, u8);
void func_8010ED84_func_8010EBF0(s32, void*);
s32 func_80102070_func_8010EBF0(Struct_D_80129F40*,s32*,s32);
s32 func_8010DA00_func_8010EBF0(s32, void*);

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






int func_8010EBF0(void*a0,void*a1){
int saved;
int local;
char s[4];
D_801343F4=250;
func_8010ECC0_func_8010EBF0(a1,0);
func_8010DA00_func_8010EBF0(1,((char*)&D_8020FDB0));
func_80102070_func_8010EBF0(a0,&local,1);
saved=func_8010DA00_func_8010EBF0(0,((char*)&D_8020FDB0));
func_80102070_func_8010EBF0(a0,&local,1);
func_8010ED84_func_8010EBF0(a1,&s);
if(((*((u8*)((char*)(&(s))+0x2)))&1)&&((*((u8*)((char*)(&(s))+0x2)))&2))return 2;
if((*((u8*)((char*)(&(s))+0x3)))||!((*((u8*)((char*)(&(s))+0x2)))&1))return 1;
if((*((u8*)((char*)(&(s))+0x2)))&4)return 4;
return saved;
}

/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
extern unsigned char D_8020E920_func_8010ECC0;
extern unsigned char D_8020FDB0_func_8010ECC0[];
typedef struct { unsigned char b[6]; } Tmp_func_8010ECC0;
void func_8010ECC0_func_8010ECC0(int n, unsigned char a1) {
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

/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
 
extern u8 D_8020FDB0_func_8010ED84[];
typedef struct { u8 b[6]; } E_func_8010ED84;
typedef struct { u16 f0; u8 f2; u8 f3; } O_func_8010ED84;
void func_8010ED84_func_8010ED84(int a0, O_func_8010ED84 *a1) {
 u8 *p;
 E_func_8010ED84 e;
 int i;
 p = D_8020FDB0_func_8010ED84;
 for (i=0;i<a0;i++) p++;
 e = *(E_func_8010ED84*)p;
 a1->f3 = (e.b[1] & 0xC0) >> 4;
 if (a1->f3 == 0) { a1->f0 = e.b[3] | (e.b[4] << 8); a1->f2 = e.b[5]; }
}
