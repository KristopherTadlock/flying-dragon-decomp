/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */





void func_80098A80(s32 arg0, s32 arg1) {
    s32 v = osSetIntMask(1);
    D_80122480 = arg0;
    (*((s32*)&gameFrameCallback)) = arg1;
    osSetThreadPri(((char*)&gameRenderThreadStruct), 10);
    D_80123134 = 0;
    osSetIntMask(v);
    gameUseStaticSpritePools();
    D_80122468 = 0;
}
