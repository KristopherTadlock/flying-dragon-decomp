/* Converted wave174 w1 under header proposal (see SUMMARY.md); requires the proposed structs.h change: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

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
