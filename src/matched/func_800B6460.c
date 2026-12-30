/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800B6460(void) {
    s32 a1;
    s32 a3;
    s32 sp1C;
    s32 sp20;
    if (D_8013FA0C == 0) {
        sp1C = 4;
        func_800B405C(4, 1, 5);
        func_800B405C(4, 0xE, 5);
        if ((*((s32*)&D_801224B8)) != 0) {
            func_800B3F88(4, 1, (*((s32*)&D_801224B8)) + 0x21);
        }
        if (D_801224BC != 0) {
            func_800B3F88(4, 0xF, D_801224BC + 0x21);
        }
    } else {
        sp1C = 3;
        func_800B405C(3, 1, 4);
        func_800B405C(3, 0xF, 4);
        func_800B405C(4, 1, 4);
        func_800B405C(4, 0xF, 4);
        func_800B405C(5, 1, 4);
        func_800B405C(5, 0xF, 4);
        if ((*((s32*)&D_801224B8)) != 0) {
            func_800B3F88(5, 1, (*((s32*)&D_801224B8)) + 0x21);
        }
        if (D_801224BC != 0) {
            func_800B3F88(5, 0xF, D_801224BC + 0x21);
        }
    }
    a3 = 0;
    if (gameFrameCount & 2) {
        if (D_801224AC != 0) {
            a3 = 0x17;
            if (D_801224AC != 1) goto ac_else;
            a1 = 1;
            goto ac_done;
        ac_else:
            a1 = 0xE;
        ac_done: ;
        }
        if (D_801224B0 != 0) {
            a3 = 0x18;
            if (D_801224B0 == 1) {
                a1 = 1;
            } else {
                a1 = 0xE;
            }
        }
        if (a3 != 0) {
            if (D_8013FA0C == 0) {
                func_800B3F88(sp1C, a1, a3);
            } else {
                if (a3 == 0x17) {
                    a3 = 0x1E;
                } else {
                    a3 = 0x20;
                }
                if (a1 == 1) {
                    a1 = 1;
                } else {
                    a1 = 0xF;
                }
                sp20 = a3;
                func_800B3F88(sp1C, a1, a3);
                func_800B3F88(sp1C + 1, a1, sp20 + 1);
            }
        }
    }
}
