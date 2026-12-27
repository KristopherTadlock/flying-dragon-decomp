#include "common.h"

       
typedef struct { u8 f0; u8 pad1; u16 f2; s32 f4; u8 f8; u8 f9; s16 fA; s32 fC; } Entry_func_80370B40;
typedef struct { s16 f0; s16 f2; u8 f4; u8 pad5; u8 pad6; u8 pad7; s32 f8; Entry_func_80370B40 *fC; s32 f10; s32 f14; s32 f18; } Obj_func_80370B40;
void func_80370B40(Obj_func_80370B40 *a0) {
    s32 i;
    i = a0->f18 + a0->f14;
    a0->f0 = a0->fC[i].f8;
    a0->f2 = a0->fC[i].f9;
    a0->f4 = a0->fC[i].f0;
    a0->f8 = a0->fC[i].f4;
}
