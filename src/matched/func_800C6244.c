/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800CB6A0();
int func_800C6244(int a0){
u8 buf[0x1c];
int r;
func_800CB6A0(a0,buf);
r=(buf[0]<4 && buf[0x15]<16) ? buf[0x15]+buf[0]*15 : 0x3d;
return r;
}
