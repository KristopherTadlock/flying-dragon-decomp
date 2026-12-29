#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 guMtxIdentF_func_80103310(f32 (*)[4]);
void guTranslateF_func_80103358();
s32 guMtxF2L_func_80103358(f32 (*)[4],char*);
s32 guMtxIdentF_func_80103358(f32 (*)[4]);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


/* guTranslateF (guTranslateF): Build a float translation matrix. */
void guTranslateF(Struct_D_80181DF8 *a0, Struct_D_8012C3C4 v) {
    guMtxIdentF_func_80103310(a0);
    (*((f32*)((char*)(a0)+0x30))) = (*((f32*)((char*)(&(v)))));
    (*((f32*)((char*)(a0)+0x34))) = (*((f32*)((char*)(&(v))+0x4)));
    (*((f32*)((char*)(a0)+0x38))) = (*((f32*)((char*)(&(v))+0x8)));
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



/* guTranslate (guTranslate): Fixed-point wrapper around guTranslateF_func_80103358. */
int guTranslate(int a0, Struct_D_8012C3C4 v) {
    Struct_D_8016B468 buf;
    char pad[16];
    guMtxIdentF_func_80103358(&buf);
    (*((f32*)((char*)(&(buf))+0x30))) = (*((f32*)((char*)(&(v)))));
    (buf.unk34) = (*((f32*)((char*)(&(v))+0x4)));
    (buf.unk38) = (*((f32*)((char*)(&(v))+0x8)));
    return guMtxF2L_func_80103358(&buf, a0);
}
