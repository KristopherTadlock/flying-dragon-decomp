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
typedef struct V { char pad[4]; u8 f4; char pad2[0xF]; s32 f14; char pad3[2]; u16 f1A; char pad4[0x10]; s32 f2C; } V;
typedef struct { u16 f0; char pad[2]; void *f4; s32 f8; s32 fC; s32 f10; V *f14; } T;
typedef struct U { char pad[4]; u16 f4; u16 f6; s32 f8; s32 fC; s32 f10; s32 f14; s32 f18; char pad3[0x10]; u16 f1A; char pad4[0x10]; s32 f2C; } U;
typedef struct { s32 f0; s32 f4; char pad[4]; s32 fC; } W;
typedef struct { char pad[8]; void *f8; void *fC; void *f10; s32 (*f14)(s32,s32,s32,s32); s32 (*f18)(void*,s32,s32,s32,s32); } S;







void func_8010D400(S *s) {
    T *t; void *y; void *x; s32 result; S *s2; s32 flag; W *w; U *u; s32 tmp;
    flag = 0; t = 0; result = 0; s2 = s;
    while (1) {
        func_80102070(s2->f8, &t, 1);
        if (t->f14 != 0 && ((u8 *)t->f14)[4] == 2 &&
            (t->f14->f14 == 0 || t->f14->f14 == 1)) {
            u = (U *)((char *)t->f14 + 20);
            w = (W *)((char *)u + u->f6 * 36 + 24);
            u->f8 = -1;
            if (u->f4 != 3) w->f4 = w->f4 - w->fC;
            flag = (u->f4 == 2 && t->f14->f14 == 0) ? 1 : 0;
            func_80102070(s2->f10, &x, 1);
            func_80114280(0x00100401);
            func_801142E0(t->f14, 0x05000510, u->f10 | 0x80000000);
            do {
                func_80102070(s2->fC, &y, 1);
                u = (U *)((char *)t->f14 + 20);
                w = (W *)((char *)u + u->f6 * 36 + 24);
                if (w->f0 == 29) {
                    func_801142E0(t->f14, 0x05000510, u->f10 | 0x10000000);
                    func_801142E0(t->f14, 0x05000510, u->f10);
                    func_80114470(t->f14, 0x05000508, &tmp);
                    if (tmp & 0x02000000)
                        func_801142E0(t->f14, 0x05000510, u->f10 | 0x01000000);
                    w->f0 = 4;
                    *(s32 *)0xa4600010 = 2;
                    func_80114610(0x00100c01);
                }
                func_80104470(t->f4, t, 0);
            } while (flag == 1 && t->f14->f2C == 0 && (flag = 0, 1));
            func_80104470(s2->f10, 0, 0);
            if (t->f14->f1A == 1) func_80114660();
            continue;
        }
        switch (t->f0) {
        case 11:
            func_80102070(s2->f10, &x, 1);
            result = s2->f14(0, t->fC, t->f8, t->f10);
            break;
        case 12:
            func_80102070(s2->f10, &x, 1);
            result = s2->f14(1, t->fC, t->f8, t->f10);
            break;
        case 15:
            func_80102070(s2->f10, &x, 1);
            result = s2->f18(t->f14, 0, t->fC, t->f8, t->f10);
            break;
        case 16:
            func_80102070(s2->f10, &x, 1);
            result = s2->f18(t->f14, 1, t->fC, t->f8, t->f10);
            break;
        case 10:
            func_80104470(t->f4, t, 0);
            result = -1;
            break;
        default:
            result = -1;
            break;
        }
        if (result != 0) continue;
        func_80102070(s2->fC, &y, 1);
        func_80104470(t->f4, t, 0);
        func_80104470(s2->f10, 0, 0);
    }
}
