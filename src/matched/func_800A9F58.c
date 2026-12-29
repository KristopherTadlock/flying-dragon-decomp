/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
#include "prototypes.h"
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct {
    u16 f0;
    u8 pad2[5];
    s8 f7;
    u8 pad8[2];
} E;
typedef struct {
    u8 pad0[0x54];
    s32 f54;
    s32 f58;
} A;
typedef struct {
    u8 pad0[0xE4];
    s32 fE4;
    u8 padE8[0x214];
} B;
typedef struct {
    u8 pad0[0x1F8];
    E arr[2];
    u8 pad20C[0x250];
} C;
extern A D_8020FE80;
extern B D_8020AEA8[];
extern C D_8020B780[];
extern u8 D_8020C268;
extern u8 D_8020C269;
extern s32 D_8020917C;
void func_800A9F58(s32 idx) {
    s32 i;
    B *b;
    E *e;
    s32 v;
    i = 0;
    if (D_8020FE80.f54 == 0) {
        b = &D_8020AEA8[idx];
        b->fE4 = 6;
    } else {
        if (idx != 0) {
            b = &D_8020AEA8[idx];
            b->fE4 = D_8020C269;
        } else {
            b = &D_8020AEA8[idx];
            b->fE4 = D_8020C268;
        }
        for (i = 0; i < 2; i++) {
            e = i != 0 ? &D_8020B780[idx].arr[0] : &D_8020B780[idx].arr[1];
            if (e->f0 == 0x36 || e->f0 == 0x37) {
                b->fE4 = b->fE4 + e->f7 / 2 + 1;
                if (b->fE4 >= 8) {
                    b->fE4 = 7;
                }
            }
            e = i != 0 ? &D_8020B780[idx ^ 1].arr[0] : &D_8020B780[idx ^ 1].arr[1];
            if (e->f0 == 0x38 || e->f0 == 0x39) {
                b->fE4 = b->fE4 - e->f7 / 2 - 1;
                if (b->fE4 < 0) {
                    b->fE4 = 0;
                }
            }
        }
    }
    if (D_8020FE80.f58 == 1 || D_8020FE80.f58 == 3) {
        goto end;
    }
    b->fE4 += (D_8020917C < 4 ? 0 : D_8020917C < 10 ? 1 : 2);
    if (b->fE4 >= 8) {
        b->fE4 = 7;
    }
end:
    v = i;
    return;
}
