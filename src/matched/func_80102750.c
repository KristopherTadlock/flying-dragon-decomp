/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

   
/* guRotateF (func_80102750): Build a float rotation matrix for angle degrees about an axis. */
void guRotateF(f32 mf[4][4],f32 a,f32 x,f32 y,f32 z){ f32 s; f32 c; f32 xy; f32 yz; volatile f32 zx; D_8020C320=D_80136EC0;
 guNormalize(&x,&y,&z);
 a*=D_8020C320;
 s=sinf(a);
 c=cosf(a);
 xy=x*y*(1.0f-c);
 yz=y*z*(1.0f-c);
 zx=z*x*(1.0f-c);
 guMtxIdentF(mf);
 mf[0][0]=(1.0f-x*x)*c+x*x;
 mf[2][1]=yz-x*s;
 mf[1][2]=yz+x*s;
 mf[1][1]=(1.0f-y*y)*c+y*y;
 mf[2][0]=zx+y*s;
 mf[0][2]=zx-y*s;
 mf[2][2]=(1.0f-z*z)*c+z*z;
 mf[1][0]=xy-z*s;
 mf[0][1]=xy+z*s; }
