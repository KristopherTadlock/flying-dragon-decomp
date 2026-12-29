/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800CDC48(int*a0,int*a1,int a2){ (*a0)++; *a1+=a2; if(*a1>999999998||*a1<-999999998){ *a1/=*a0; *a0=1; } }
