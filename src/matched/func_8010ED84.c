/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave183 w1: local prototypes dropped */
void __osContParsePakStatus(int a0, Struct_8010ED84O *a1) {
 u8 *p;
 Struct_8010ED84E e;
 int i;
 p = ((u8*)&D_8020FDB0);
 for (i=0;i<a0;i++) p++;
 e = *(Struct_8010ED84E*)p;
 a1->f3 = (e.b[1] & 0xC0) >> 4;
 if (a1->f3 == 0) { a1->f0 = e.b[3] | (e.b[4] << 8); a1->f2 = e.b[5]; }
}
