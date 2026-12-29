/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800AC384(int, int);
void func_800B21DC(Struct_801224C0 *, int, int, int, int, int, int, int);
void func_800DAFB8(int arg0) {
    Struct_801224C0 *s0 = (Struct_801224C0 *)(arg0 * 0x2D8 + (char *)D_801224C0);
    Struct_8020B780 *t0;
    if (s0->unk2B9 != 0 && !(D_8020C044 & 0xF)) {
        func_800AC384(0xC2, arg0);
    }
    t0 = (Struct_8020B780 *)((char *)D_8020B780 + arg0 * 0x45C);
    if (t0->unk2F0 & 1) {
        switch (t0->unk400) {
        case 1:
            func_800B21DC(s0, 0, 0x10E, 0, 0x7F, 0, 0, 2);
            break;
        case 2:
            func_800B21DC(s0, 0, 0x10E, 0, 0xBF, 0, 0, 2);
            break;
        case 3:
            func_800B21DC(s0, 0, 0x10E, 0, 0xFF, 0, 0, 2);
            break;
        }
        }
    if (t0->unk2F0 & 0x800) {
        func_800B21DC(s0, 0, 0x10E, 0, 0, 0, 0, 2);
        }
    if (t0->unk2F0 & 0x200000) {
        func_800B21DC(s0, 0, 0x10E, 0, 0xFF, 0x7F, 0x7D, 2);
        }
    if (t0->unk2F0 & 0x60000000) {
        func_800B21DC(s0, 0, 0x10E, 0, 0, 0xFF, 0xBF, 2);
    }
    if (t0->unk424 != 0) {
        func_800B21DC(s0, 0, 0x10E, 0, 0, 0, 0, 2);
    }
    if (t0->unk2F8 & 0x80) {
        func_800B21DC(s0, 0, 0x10E, 0, 0xFF, 0, 0, 2);
    }
    if ((D_8020FED8 != 1 || D_8020C104 != 0) && t0->unk32 != 0) {
        func_800B21DC(s0, 0, 0x10E, 0, 0, 0xFF, 0, 2);
    }
}
