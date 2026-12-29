/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_8010BE00(f32*,f32*,f32*); f32 func_80102590(f32); f32 func_80102420(f32); void func_80103820(void*);
void func_80102750(f32 mf[4][4],f32 a,f32 x,f32 y,f32 z){ f32 s; f32 c; f32 xy; f32 yz; volatile f32 zx; D_8020C320=D_80136EC0;
 func_8010BE00(&x,&y,&z);
 a*=D_8020C320;
 s=func_80102590(a);
 c=func_80102420(a);
 xy=x*y*(1.0f-c);
 yz=y*z*(1.0f-c);
 zx=z*x*(1.0f-c);
 func_80103820(mf);
 mf[0][0]=(1.0f-x*x)*c+x*x;
 mf[2][1]=yz-x*s;
 mf[1][2]=yz+x*s;
 mf[1][1]=(1.0f-y*y)*c+y*y;
 mf[2][0]=zx+y*s;
 mf[0][2]=zx-y*s;
 mf[2][2]=(1.0f-z*z)*c+z*z;
 mf[1][0]=xy-z*s;
 mf[0][1]=xy+z*s; }
