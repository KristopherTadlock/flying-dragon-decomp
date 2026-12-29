#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_8010B2F0(void); void func_8010B310_func_80104080(int);
void func_80104080(unsigned char a) { register int s; s = func_8010B2F0(); if (a) (D_801343B4->unk0) |= 0x20; else (D_801343B4->unk0) &= ~0x20; func_8010B310_func_80104080(s); }
