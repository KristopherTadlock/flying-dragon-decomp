/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
#include "prototypes.h"
typedef unsigned char u8; typedef short s16; typedef int s32; typedef float f32;
struct A { char pad[6]; u8 f6; char pad2[0x42-7]; u8 f42; };
struct A2 { char pad[0x42]; s16 f42; };
struct B { char pad[0x28]; f32 f28; char pad2[0x170-0x2C]; f32 f170; };
struct C { char pad[0xA4]; u8 *fA4; };
extern struct A *D_8020AD60;
extern struct B *D_8020AD5C;
extern struct C *D_8020AD68;
extern s32 D_8020FED4;
extern double D_801369E0;




struct S { f32 d; u8 *p; u8 a; u8 b; u8 c; };
s32 func_800F13E8(void) {
    struct S s;
    struct S *q;
    u8 c;
    q = &s;
    if (func_800D6020() != 0) {
        return 0;
    }
    if (((struct A2 *)D_8020AD60)->f42 & 0x100) {
        q->b = 0;
    } else if (D_8020AD60->f42 & 2) {
        q->b = 2;
    } else {
        q->b = 1;
    }
    q->d = func_800F5500(D_8020AD5C->f28, D_8020AD5C->f170);
    if (D_801369E0 < q->d) {
        q->a = 1;
    } else {
        q->a = 0;
    }
    q->p = D_8020AD68->fA4 + q->b * 2 + q->a;
    q->c = *q->p;
    c = q->c;
    if (c == 0xFF) {
        return 0;
    }
    if (D_8020FED4 != 0 && q->a != 0) {
        func_800F1B94(c, 0);
        return 1;
    }
    func_800ED978(c);
    D_8020AD60->f6 &= 0xFFFD;
    return 1;
}
