#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f797F0/func_8010EBF0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f797F0/func_8010ECC0.s")

 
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
