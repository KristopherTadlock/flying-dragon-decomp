#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void guRotateF_func_801028E4(f32 (*)[4],f32,f32,f32,f32);
s32 guMtxF2L_func_801028E4(f32 (*)[4],char*);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



/* guRotate (guRotate): Fixed-point wrapper around guRotateF_func_801028E4. */
void guRotate(int a0, float a1, float a2, float a3, float a4){ char s[64]; guRotateF_func_801028E4(&s,a1,a2,a3,a4); guMtxF2L_func_801028E4(&s,a0); }
