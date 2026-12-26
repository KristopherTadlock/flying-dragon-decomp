#include "common.h"

/* MIDI header parse cluster. These three functions only match when
 * compiled together at -O3 with the helpers static: IDO's
 * interprocedural register allocation then keeps temps in $t6-$t9
 * and preserves $a2/$a3 across the static calls. Standalone, each
 * is a near miss (CC8 36 diffs, D18 6, D48 187). See
 * docs/tu_groups.json / docs/matching-loop.md. */
typedef struct {
    s32 unk0;
    s32 unk4;
    u8 *unk8;
    s32 unkC;
    s32 unk10;
    float unk14;
    s16 unk18;
    s16 unk1A;
} S;

static s32 func_80115CC8(S *s) {
    s32 v;
    v = *s->unk8++ << 24;
    v |= *s->unk8++ << 16;
    v |= *s->unk8++ << 8;
    v |= *s->unk8++;
    return v;
}

static s16 func_80115D18(S *s) {
    s16 v;
    v = *s->unk8++ << 8;
    v |= *s->unk8++;
    return v;
}

void func_80115D48(S *arg0, s32 arg1, s32 arg2) {
    arg0->unk0 = arg1;
    arg0->unk10 = arg2;
    arg0->unk1A = 0;
    arg0->unkC = 0;
    arg0->unk8 = (u8 *)arg1;
    if (func_80115CC8(arg0) == 0x4D546864) {
        func_80115CC8(arg0);
        if (func_80115D18(arg0) == 0) {
            if (func_80115D18(arg0) == 1) {
                arg0->unk18 = func_80115D18(arg0);
                if (!(arg0->unk18 & 0x8000)) {
                    arg0->unk14 = (float)(1.0 / (float)arg0->unk18);
                    if (func_80115CC8(arg0) == 0x4D54726B) {
                        func_80115CC8(arg0);
                        arg0->unk4 = (s32)arg0->unk8;
                    }
                }
            }
        }
    }
}
