#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_80109D64_func_8010A170(void*, s16*);
void func_8010A05C_func_8010A170(void*, void*);

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_80109B00(char *s, char *d) {
    int i;
    (*((s32*)((char*)(d)))) = (*((s32*)((char*)(s)+0x4)));
    (*((s32*)((char*)(d)+0x4))) = (*((s32*)((char*)(s)+0xC)));
    (*((s32*)((char*)(d)+0x8))) = (*((s32*)((char*)(s)+0x10)));
    for (i = 0; i < 16; i++) {
        ((s32*)((char*)(d)+0xC))[i] = ((s32*)((char*)(s)+0x18))[i];
        ((s32*)((char*)(d)+0x4C))[i] = ((s32*)((char*)(s)+0x58))[i];
        ((u8*)((char*)(d)+0x8C))[i] = ((u8*)((char*)(s)+0x98))[i];
        ((u8*)((char*)(d)+0x9C))[i] = ((u8*)((char*)(s)+0xA8))[i];
        ((s32*)((char*)(d)+0xAC))[i] = ((s32*)((char*)(s)+0xB8))[i];
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_80109BA0(char *dst, char *src) {
    int i;
    (*((s32*)((char*)(dst)+0x4))) = (*((s32*)((char*)(src)))); (*((s32*)((char*)(dst)+0xC))) = (*((s32*)((char*)(src)+0x4))); (*((s32*)((char*)(dst)+0x10))) = (*((s32*)((char*)(src)+0x8)));
    for (i = 0; i < 16; i++) {
        ((s32*)((char*)(dst)+0x18))[i] = ((s32*)((char*)(src)+0xC))[i]; ((s32*)((char*)(dst)+0x58))[i] = ((s32*)((char*)(src)+0x4C))[i];
        ((u8*)((char*)(dst)+0x98))[i] = ((u8*)((char*)(src)+0x8C))[i]; ((u8*)((char*)(dst)+0xA8))[i] = ((u8*)((char*)(src)+0x9C))[i]; ((s32*)((char*)(dst)+0xB8))[i] = ((s32*)((char*)(src)+0xAC))[i];
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f74700/func_80109C40.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f74700/func_80109D04.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f74700/func_80109D64.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f74700/func_8010A05C.s")

/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
typedef struct { int p0; int a; int p8; int b; unsigned int c; int p14; int x[16]; int y[16]; unsigned char b1[16]; unsigned char b2[16]; int z[16]; short xf; int pad[3]; } Src_func_8010A170;
typedef struct { int a; int b; unsigned int c; int x[16]; int y[16]; unsigned char b1[16]; unsigned char b2[16]; int z[16]; } Dst_func_8010A170;


void func_8010A170_func_8010A170(void **a, Dst_func_8010A170 *b, unsigned int n) {
    Src_func_8010A170 local;
    int i;
    func_8010A05C_func_8010A170(&local, *a);
    do {
        b->a = local.a;
        b->b = local.b;
        b->c = local.c;
        for (i = 0; i < 16; i++) {
            b->x[i] = local.x[i];
            b->y[i] = local.y[i];
            b->b1[i] = local.b1[i];
            b->b2[i] = local.b2[i];
            b->z[i] = local.z[i];
        }
        func_80109D64_func_8010A170(&local, &local.xf);
        if (local.xf == 4) {
            break;
        }
    } while (local.b < n);
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_8010A2DC(char *arg0) {
    return (*((s32*)((char*)(arg0)+0xC)));
}

/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
       
extern f64 D_80137130_func_8010A2E4;
typedef struct { u8 pad[0x40]; u32 unk40; } Inner_func_8010A2E4;
typedef struct { Inner_func_8010A2E4 *unk0; } S_func_8010A2E4;
u32 func_8010A2E4_func_8010A2E4(S_func_8010A2E4 *arg0, f32 arg1, u32 arg2) {
    return (u32) ((f64) arg1 * D_80137130_func_8010A2E4 * (f64) arg0->unk0->unk40 / (f64) arg2);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

float func_8010A3E0(char **arg0, int arg1, unsigned int arg2) {
    return ((float) arg1 * (float) arg2) / ((float) (*((u32*)((char*)((*arg0))+0x40))) * D_80137138);
}
