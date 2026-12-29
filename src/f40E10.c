#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800A1CF4_func_800D673C();

#pragma GLOBAL_ASM("asm/nonmatchings/f40E10/func_800D6210.s")

/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
void func_800D673C(Struct_800D673CA *arg0, Struct_800D673CB *arg1) {
    s32 v;
    Struct_800D673CC *c;
    if (((Struct_800D673CE*)&D_8020FE80)[0].f54 == 0) {
        return;
    }
    if (D_8020C050 != 0) {
        return;
    }
    v = arg0 == &(*((Struct_800D673CA*)&D_8020B780)) ? 0 : 1;
    if (arg0->f25C != 0xFF) {
        c = &((Struct_800D673CC*)((Struct_800D673CC*)&D_8020AEA8))[v];
        if (func_800D69C0(arg0, arg0->f1FC, arg0->f1FF, (u8 *)arg0 + 0x1F8,
                (u8 *)&((Struct_800D673CE*)((Struct_800D673CE*)&D_8020FE80))[v] + arg1->f4 * 8 + 0x40A6, D_8020C150, &arg0->f25C,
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
            func_800A1CF4_func_800D673C(&((Struct_800D673CE*)((Struct_800D673CE*)&D_8020FE80))[0]);
            return;
        }
    }
    if (arg0->f29C == 0xFF) {
        return;
    }
    c = &((Struct_800D673CC*)((Struct_800D673CC*)&D_8020AEA8))[v];
    if (func_800D69C0(arg0, arg0->f206, arg0->f209, (u8 *)arg0 + 0x202,
            (u8 *)&((Struct_800D673CE*)((Struct_800D673CE*)&D_8020FE80))[v] + arg1->f4 * 8 + 0x4156, D_8020C158, &arg0->f29C,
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
        func_800A1CF4_func_800D673C(&((Struct_800D673CE*)((Struct_800D673CE*)&D_8020FE80))[0]);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40E10/func_800D69C0.s")
