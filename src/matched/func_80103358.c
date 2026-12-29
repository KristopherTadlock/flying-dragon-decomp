/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



/* guTranslate (func_80103358): Fixed-point wrapper around guTranslateF. */
int guTranslate(int a0, Struct_D_8012C3C4 v) {
    Struct_D_8016B468 buf;
    char pad[16];
    guMtxIdentF(&buf);
    (*((f32*)((char*)(&(buf))+0x30))) = (*((f32*)((char*)(&(v)))));
    (buf.unk34) = (*((f32*)((char*)(&(v))+0x4)));
    (buf.unk38) = (*((f32*)((char*)(&(v))+0x8)));
    return guMtxF2L(&buf, a0);
}
