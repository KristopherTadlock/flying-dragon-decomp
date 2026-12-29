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
    u8 pad0[0x54];
    s32 f54;
    u8 pad58[0x1A4];
    s8 f1FC;
    u8 pad1FD[2];
    s8 f1FF;
    u8 pad200[6];
    s8 f206;
    u8 pad207[2];
    s8 f209;
    u8 pad20A[0x52];
    u8 f25C;
    u8 pad25D[0x3F];
    u8 f29C;
} A;
typedef struct {
    s32 f0;
    s32 f4;
} B;
typedef struct {
    u8 pad0[0xA3];
    u8 fA3;
    u8 padA4[0x258];
} C;
typedef struct {
    u8 pad0[0x54];
    s32 f54;
} E;
extern E D_8020FE80[];
extern A D_8020B780;
extern s32 D_8020C050;
extern u8 D_8020C262;
extern u8 D_8020C263;
extern u8 D_8020C264;
extern u8 D_8020C265;
extern C D_8020AEA8[];
extern u8 D_8020C150[];
extern u8 D_8020C158[];
extern u8 D_8020C170[];
extern u8 D_8020C178[];


void func_800D673C(A *arg0, B *arg1) {
    s32 v;
    C *c;
    if (D_8020FE80[0].f54 == 0) {
        return;
    }
    if (D_8020C050 != 0) {
        return;
    }
    v = arg0 == &D_8020B780 ? 0 : 1;
    if (arg0->f25C != 0xFF) {
        c = &D_8020AEA8[v];
        if (func_800D69C0(arg0, arg0->f1FC, arg0->f1FF, (u8 *)arg0 + 0x1F8,
                (u8 *)&D_8020FE80[v] + arg1->f4 * 8 + 0x40A6, D_8020C150, &arg0->f25C,
                D_8020C170, c) == 0) {
            if ((c->fA3 & 0xC0) != 0x40) {
                if (v == 0) {
                    if (D_8020C262 < 0x64) {
                        D_8020C262++;
                    }
                } else if (D_8020C264 < 0x64) {
                    D_8020C264++;
                }
            }
            func_800A1CF4(&D_8020FE80[0]);
            return;
        }
    }
    if (arg0->f29C == 0xFF) {
        return;
    }
    c = &D_8020AEA8[v];
    if (func_800D69C0(arg0, arg0->f206, arg0->f209, (u8 *)arg0 + 0x202,
            (u8 *)&D_8020FE80[v] + arg1->f4 * 8 + 0x4156, D_8020C158, &arg0->f29C,
            D_8020C178, c) == 0) {
        if ((c->fA3 & 0xC0) != 0x40) {
            if (v == 0) {
                if (D_8020C263 < 0x64) {
                    D_8020C263++;
                }
            } else if (D_8020C265 < 0x64) {
                D_8020C265++;
            }
        }
        func_800A1CF4(&D_8020FE80[0]);
    }
}
