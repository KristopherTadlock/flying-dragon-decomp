#include "types.h"
#include "structs.h"
#include "prototypes.h"
void func_800A1CF4_func_800D673C();

#pragma GLOBAL_ASM("asm/nonmatchings/f40E10/func_800D6210.s")

/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */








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
} A_func_800D673C;
typedef struct {
    s32 f0;
    s32 f4;
} B_func_800D673C;
typedef struct {
    u8 pad0[0xA3];
    u8 fA3;
    u8 padA4[0x258];
} C_func_800D673C;
typedef struct {
    u8 pad0[0x54];
    s32 f54;
} E_func_800D673C;
extern E_func_800D673C D_8020FE80_func_800D673C[];
extern A_func_800D673C D_8020B780_func_800D673C;
extern s32 D_8020C050_func_800D673C;
extern u8 D_8020C262_func_800D673C;
extern u8 D_8020C263_func_800D673C;
extern u8 D_8020C264_func_800D673C;
extern u8 D_8020C265_func_800D673C;
extern C_func_800D673C D_8020AEA8_func_800D673C[];
extern u8 D_8020C150_func_800D673C[];
extern u8 D_8020C158_func_800D673C[];
extern u8 D_8020C170_func_800D673C[];
extern u8 D_8020C178_func_800D673C[];


void func_800D673C_func_800D673C(A_func_800D673C *arg0, B_func_800D673C *arg1) {
    s32 v;
    C_func_800D673C *c;
    if (D_8020FE80_func_800D673C[0].f54 == 0) {
        return;
    }
    if (D_8020C050_func_800D673C != 0) {
        return;
    }
    v = arg0 == &D_8020B780_func_800D673C ? 0 : 1;
    if (arg0->f25C != 0xFF) {
        c = &D_8020AEA8_func_800D673C[v];
        if (func_800D69C0(arg0, arg0->f1FC, arg0->f1FF, (u8 *)arg0 + 0x1F8,
                (u8 *)&D_8020FE80_func_800D673C[v] + arg1->f4 * 8 + 0x40A6, D_8020C150_func_800D673C, &arg0->f25C,
                D_8020C170_func_800D673C, c) == 0) {
            if ((c->fA3 & 0xC0) != 0x40) {
                if (v == 0) {
                    if (D_8020C262_func_800D673C < 0x64) {
                        D_8020C262_func_800D673C++;
                    }
                } else if (D_8020C264_func_800D673C < 0x64) {
                    D_8020C264_func_800D673C++;
                }
            }
            func_800A1CF4_func_800D673C(&D_8020FE80_func_800D673C[0]);
            return;
        }
    }
    if (arg0->f29C == 0xFF) {
        return;
    }
    c = &D_8020AEA8_func_800D673C[v];
    if (func_800D69C0(arg0, arg0->f206, arg0->f209, (u8 *)arg0 + 0x202,
            (u8 *)&D_8020FE80_func_800D673C[v] + arg1->f4 * 8 + 0x4156, D_8020C158_func_800D673C, &arg0->f29C,
            D_8020C178_func_800D673C, c) == 0) {
        if ((c->fA3 & 0xC0) != 0x40) {
            if (v == 0) {
                if (D_8020C263_func_800D673C < 0x64) {
                    D_8020C263_func_800D673C++;
                }
            } else if (D_8020C265_func_800D673C < 0x64) {
                D_8020C265_func_800D673C++;
            }
        }
        func_800A1CF4_func_800D673C(&D_8020FE80_func_800D673C[0]);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40E10/func_800D69C0.s")
