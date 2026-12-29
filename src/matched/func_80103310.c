/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_80103310(Struct_D_80181DF8 *a0, Struct_D_8012C3C4 v) {
    func_80103820(a0);
    (*((f32*)((char*)(a0)+0x30))) = (*((f32*)((char*)(&(v)))));
    (*((f32*)((char*)(a0)+0x34))) = (*((f32*)((char*)(&(v))+0x4)));
    (*((f32*)((char*)(a0)+0x38))) = (*((f32*)((char*)(&(v))+0x8)));
}
