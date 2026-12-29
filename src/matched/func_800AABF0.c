/* Converted wave176 w1 proposal (needs globals-841E8): local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

  
void func_800AABF0(void*a){
osCreateThread(D_80182038,
2,
func_800AA344,
a,
D_801841E8,
0x73);
osStartThread(D_80182038);}
