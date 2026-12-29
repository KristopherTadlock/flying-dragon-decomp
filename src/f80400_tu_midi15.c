/* Converted wave180 w1 tranche 10 TU: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

/* MIDI header parse cluster. These three functions only match when
 * compiled together at -O3 with the helpers static: IDO's
 * interprocedural register allocation then keeps temps in $t6-$t9
 * and preserves $a2/$a3 across the static calls. Standalone, each
 * is a near miss (CC8 36 diffs, D18 6, D48 187). See
 * docs/tu_groups.json / docs/matching-loop.md. */

static s32 func_80115CC8(Struct_D_801330F0 *s) {
    s32 v;
    v = *(*((u8**)((char*)(s)+0x8)))++ << 24;
    v |= *(*((u8**)((char*)(s)+0x8)))++ << 16;
    v |= *(*((u8**)((char*)(s)+0x8)))++ << 8;
    v |= *(*((u8**)((char*)(s)+0x8)))++;
    return v;
}

static s16 func_80115D18(Struct_D_801330F0 *s) {
    s16 v;
    v = *(*((u8**)((char*)(s)+0x8)))++ << 8;
    v |= *(*((u8**)((char*)(s)+0x8)))++;
    return v;
}

void func_80115D48(Struct_D_801330F0 *arg0, s32 arg1, s32 arg2) {
    (arg0->unk0) = arg1;
    (arg0->unk10) = arg2;
    (*((s16*)((char*)(arg0)+0x1A))) = 0;
    (*((s32*)((char*)(arg0)+0xC))) = 0;
    (*((u8**)((char*)(arg0)+0x8))) = (u8 *)arg1;
    if (func_80115CC8(arg0) == 0x4D546864) {
        func_80115CC8(arg0);
        if (func_80115D18(arg0) == 0) {
            if (func_80115D18(arg0) == 1) {
                (*((s16*)((char*)(arg0)+0x18))) = func_80115D18(arg0);
                if (!((*((s16*)((char*)(arg0)+0x18))) & 0x8000)) {
                    (*((f32*)((char*)(arg0)+0x14))) = (float)(1.0 / (float)(*((s16*)((char*)(arg0)+0x18))));
                    if (func_80115CC8(arg0) == 0x4D54726B) {
                        func_80115CC8(arg0);
                        (*((s32*)((char*)(arg0)+0x4))) = (s32)(*((u8**)((char*)(arg0)+0x8)));
                    }
                }
            }
        }
    }
}
