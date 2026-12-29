#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 func_80103820_func_80103310(f32 (*)[4]);
s32 func_80103720_func_80103358(f32 (*)[4],char*);
s32 func_80103820_func_80103358(f32 (*)[4]);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_80103310(Struct_D_80181DF8 *a0, Struct_D_8012C3C4 v) {
    func_80103820_func_80103310(a0);
    (*((f32*)((char*)(a0)+0x30))) = (*((f32*)((char*)(&(v)))));
    (*((f32*)((char*)(a0)+0x34))) = (*((f32*)((char*)(&(v))+0x4)));
    (*((f32*)((char*)(a0)+0x38))) = (*((f32*)((char*)(&(v))+0x8)));
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



int func_80103358(int a0, Struct_D_8012C3C4 v) {
    Struct_D_8016B468 buf;
    char pad[16];
    func_80103820_func_80103358(&buf);
    (*((f32*)((char*)(&(buf))+0x30))) = (*((f32*)((char*)(&(v)))));
    (buf.unk34) = (*((f32*)((char*)(&(v))+0x4)));
    (buf.unk38) = (*((f32*)((char*)(&(v))+0x8)));
    return func_80103720_func_80103358(&buf, a0);
}
