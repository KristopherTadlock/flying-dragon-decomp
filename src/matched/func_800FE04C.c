/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

#define I(p, o) (*(s32 *)((char *)(p) + (o)))
#define S(p, o) (*(s16 *)((char *)(p) + (o)))
#define U(p, o) (*(u16 *)((char *)(p) + (o)))
#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define F(p, o) (*(f32 *)((char *)(p) + (o)))
#define P(p, o) (*(char **)((char *)(p) + (o)))

extern void func_800DC350(s32, s32);
extern void func_800DC480(void);
extern void func_800DE5E0(void);
extern void func_800DED20(void);
extern void func_800ED978(s32);
extern s32 func_800FAD88(s32);
extern void func_800FD0E8(char *, char **);
extern void func_800FDF08(s32);
extern void func_800FE720(char *, s32);
extern f32 func_801021B0(f32);
extern s32 func_8011CB10(s32, s32, char **, char **);
void func_800FE04C(char *arg0, s32 arg1) {
    char *sp1C;
    s32 sp18;
    f32 dx;
    f32 dz;
    s16 v;
    s32 ret;
    s16 c56 = 0x56;
    sp1C = P(arg0, 0x74);
    func_800DC350(arg1, arg1 ^ 1);
    B((*((char**)&D_8020AD60)), 0x79) = 1;
    dx = F(P(sp1C, 0), 0x34) - F((*((char**)&D_8020AD6C)), 0x18);
    dz = F(P(sp1C, 0), 0x3C) - F((*((char**)&D_8020AD6C)), 0x20);
    I((*((char**)&D_8020AD70)), 0x80) = (u32)func_801021B0(dx * dx + dz * dz);
    if ((I((*((char**)&D_8020AD6C)), 0x104) & 0x08800000) == 0x08800000 &&
        (I((*((char**)&D_8020AD6C)), 0x104) |= 0x400000, I((*((char**)&D_8020AD74)), 0x148) == 0) &&
        !(B((*((char**)&D_8020AD74)), 0x78) & 4) &&
        !((B((*((char**)&D_8020AD64)), 0x35) | B((*((char**)&D_8020AD74)), 0x35)) & 0xC) &&
        ((v = S((*((char**)&D_8020AD74)), 4), v < 0x39) || v >= 0x4E) &&
        v != 0x51 && v != 0x52 && c56 != v && v != 0x5A && c56 != v &&
        (U(arg0, 0) & 0x2000) && !(U(arg0, 0) & 0x1000) &&
        (ret = func_8011CB10(I((*((char**)&D_8020AD6C)), 0xC), I(arg0, 0x14), ((char**)&D_8020AD74), ((char**)&D_8020AD70)), ret != 0)) {
        I((*((char**)&D_8020AD6C)), 0x114) = ret;
        if (func_800FAD88(1) == 0) {
            func_800DC480();
            func_800DE5E0();
            func_800DED20();
            func_800DC480();
            B((*((char**)&D_8020AD6C)), 0x2C1) = 1;
            B((*((char**)&D_8020AD70)), 0x24) |= 0x80;
            B((*((char**)&D_8020AD74)), 0x25) |= 0x20;
            B((*((char**)&D_8020AD74)), 0x42) = S(sp1C, 0x28);
            func_800FD0E8(sp1C, ((char**)&D_8020AD74));
            if ((B((*((char**)&D_8020AD74)), 0x19) & 1) && S((*((char**)&D_8020AD74)), 0x30) == 0) {
                B((*((char**)&D_8020AD74)), 0x25) |= 0x20;
            }
            if (D_8020FED8 == 1 && D_8020C104 == 0) {
                I((*((char**)&D_8020AD74)), 0x98)++;
            }
            sp18 = 1;
            if (B((*((char**)&D_8020AD74)), 0x49) & 1) sp18 = 2;
            if (B((*((char**)&D_8020AD74)), 0x49) & 2) sp18 = 3;
            if (B((*((char**)&D_8020AD74)), 0x49) & 4) sp18 = 5;
            if (B((*((char**)&D_8020AD74)), 0x49) & 8) sp18 = 4;
            func_800FE720((*((char**)&D_8020AD6C)), sp18);
            func_800FDF08(sp18);
            v = S(sp1C, 0x18);
            if ((v == 0x18 || v == 0x19) && S((*((char**)&D_8020AD64)), 4) == 0x87) {
                func_800ED978(0x93);
                v = S(sp1C, 0x18);
            }
            if (v == 0x18 || v == 0x19) {
                I((*((char**)&D_8020AD74)), 0x148) = 0x14;
                v = S(sp1C, 0x18);
            }
            if ((v >= 0x22 && v < 0x26) || v == 0x1A || v == 0x1B || v == 0x14 || v == 0x15) {
                I((*((char**)&D_8020AD6C)), 0x104) |= 0x800;
            } else {
                I((*((char**)&D_8020AD6C)), 0x104) &= ~0x800;
            }
            U(arg0, 0) |= 0x1000;
        }
    } else {
        if (U(arg0, 0) & 0x2000) {
            I((*((char**)&D_8020AD6C)), 0x104) |= 0x08000000;
        }
        B((*((char**)&D_8020AD70)), 0x78) = U(sp1C, 0x1E);
        B((*((char**)&D_8020AD70)), 0x76) &= 0xEF;
        B((*((char**)&D_8020AD70)), 0x76) |= (B((*((char**)&D_8020AD64)), 0x26) & 0x80) >> 3;
        B((*((char**)&D_8020AD74)), 0x26) &= 0xFB;
        B((*((char**)&D_8020AD74)), 0x26) |= (B((*((char**)&D_8020AD64)), 0x26) & 0x80) >> 5;
        B((*((char**)&D_8020AD74)), 0x25) |= 8;
    }
}
