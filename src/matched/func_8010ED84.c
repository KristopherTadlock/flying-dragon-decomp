/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
#include "prototypes.h"
typedef unsigned char u8; typedef unsigned short u16;
extern u8 D_8020FDB0[];
typedef struct { u8 b[6]; } E;
typedef struct { u16 f0; u8 f2; u8 f3; } O;
void func_8010ED84(int a0, O *a1) {
 u8 *p;
 E e;
 int i;
 p = D_8020FDB0;
 for (i=0;i<a0;i++) p++;
 e = *(E*)p;
 a1->f3 = (e.b[1] & 0xC0) >> 4;
 if (a1->f3 == 0) { a1->f0 = e.b[3] | (e.b[4] << 8); a1->f2 = e.b[5]; }
}
