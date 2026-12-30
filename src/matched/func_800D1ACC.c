/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800D1ACC(void) {
    s32 d0;
    s32 a1;
    s32 idx;
    idx = ((D_8020AD74->unk174 << 3) & 0xF8) + (gameFrameCount & 7);
    a1 = D_8012F688[idx] / 2 - 1;
    if (a1 < 0) {
        a1 = 0;
    }
    if (D_8020AD64->unk2F0 & 0x1000000) {
        a1 += D_8020AD74->unk3FC + 5;
    }
    if (D_8020AD64->unk2F0 & 0x2000000) {
        a1 += D_8020AD74->unk3FC * 2 + 5;
    }
    if (D_8020AD64->unk190 == 2 || (D_8020AD64->unk190 == 4 && (D_8020AD60->unk1D0 & 0x8000))) {
        a1 -= gameRandBelow(10) * 4;
        if (a1 < 0) {
            a1 = 0;
        }
    }
    if (D_8020AD64->unk190 == 3 || (D_8020AD64->unk190 == 4 && (D_8020AD60->unk1D0 & 0x4000))) {
        a1 += gameRandBelow(10) * 4;
    }
    D_8020AD60->unk4 = a1;
    if (D_8020FED4 == 0) {
        D_8020AD60->unk4 <<= 1;
    }
    if (D_8020AD64->unk14 == 3 || D_8020AD64->unk14 == 10 || D_8020AD64->unk14 == 0x3B) {
        D_8020AD60->unk4 = 0;
    }
    if (D_8020AD60->unk4 != 0) {
        D_8020AD60->unk3 = 1;
        D_8020AD60->unk4 /= 2;
        if (D_8020AD60->unk4 == 0) {
            D_8020AD60->unk3 = 0;
        }
    } else {
        D_8020AD60->unk3 = 0;
    }
    if (D_8020AD60->unk4 != 0 || D_8020AD60->unk3 != 0) {
        D_8020AD60->unk188 = 9;
    }
}
