/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_800DB5B0(int a0){
 if(D_8020C094==0){
  if(D_8020C084>=0x1E) D_8020C094=0; else D_8020C094=4;
 } else {
  D_8020C094--;
  return a0;
 }
 if(a0>=2) a0--;
 return a0;
}
