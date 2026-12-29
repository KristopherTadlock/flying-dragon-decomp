#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"

/* Converted wave174 w1 under header proposal P1 (bonus; strict recipe still rejects on unk58 u8-vs-s8, store-only here): local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800D5ED0(void) {
    D_8020AD6C->unk13C = 0;
    D_8020AD74->unk58 = D_8020AD6C->unk13C;
    D_8020AD6C->unk138 = 0;
    D_8020AD74->unk5C = D_8020AD6C->unk138;
    D_8020AD60->unkC = 0;
    D_8020AD64->unk74 = 0;
}

/* Converted wave174 w1 under header proposal (see SUMMARY.md); requires the proposed structs.h change: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800D5F2C(int arg0) {
    short v;
    int a;
    if (D_8020FE80.unk58 == 1 && D_8020C104 == 0) {
        return;
    }
    if (D_8020AD64->unk184 == 0) {
        return;
    }
    v = D_8020AD60->unkC;
    a = v + arg0;
    if (a >= 0x190) {
        if (v < 0x190) {
            D_8020AD60->unkF0++;
        }
        if (D_8020FE80.unk54 != 0) {
            if (D_8020AD64->unk1A4 < 8 && D_8020AD64->unk1A4 < D_8020AD64->unk1A5) {
                D_8020AD60->unkC = 0;
                D_8020AD64->unk1A4++;
            } else {
                D_8020AD60->unkC = 0x190;
            }
            D_8020AD64->unk74 = 0;
        } else {
            D_8020AD60->unkC = 0x190;
            D_8020AD64->unk74 = 0x12C;
        }
    } else {
        D_8020AD60->unkC = a;
    }
    D_8020AD60->unkE = 0;
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int func_800D6020(void) {
    short v;
    if (D_8020AD5C->unk124 != 0) {
        v = D_8020AD64->unk4;
        if (v == 1 || v == 2 || v == 3 || v == 4 || v == 6 || v == 7 || v == 0xAA || v == 0x111 || v == 0x118 || v == 0x11C) {
            return 0;
        }
        return 1;
    }
    v = D_8020AD64->unk4;
    if (v == 0xAB || v == 0x11D || v == 0x11E || v == 0x11F) {
        return 1;
    }
    return 0;
}
