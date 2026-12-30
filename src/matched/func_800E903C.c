/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

   
   
   
void func_800E903C(void) {
    s16 v;
    func_800DC480();
    if (D_8020AD64->unk14 == 0x1A || D_8020AD64->unk14 == 0x24) {
        func_800F83C4(0);
    } else {
        func_800F83C4(1);
    }
    func_800DC480();
    D_8020AD5C->unk104 &= 0xFFEFFFFF;
    if (!(D_8020C050 & 0x80)) {
        func_800DC480();
        if (!(D_8020AD74->unk79 & 8)) {
            func_800D5F2C(D_8020AD60->unk84 * 3);
        }
        func_800DC480();
        func_800DACC0(D_8020AD64, D_8020AD60);
        func_800DB350(D_8020AD64, D_8020AD60->unk84, D_8020AD74, D_8020AD60);
        func_800D6B40(0);
        if (D_8020AD64->unk30 == 0) {
            func_800D673C(D_8020AD64, D_8020AD5C);
        }
        if (D_8020AD74->unk30 == 0) {
            func_800D673C(D_8020AD74, D_8020AD6C);
        }
        v = D_8020AD64->unk30;
        if (v == 0) {
            D_8020C2C0 = 1;
            gamePlaySound(0x45);
            v = D_8020AD64->unk30;
        }
        if (v == 0 && D_8020AD64->unk32 == 0 && (D_8020AD74->unk79 & 8)) {
            if (D_8020C2CC == 0) {
                if (D_8020FED4 != 0) {
                    gameLoadPaletteCycleLayer(D_8020AD64);
                    D_8020AD5C->unk138 = D_8020AD6C->unk138 = 0;
                } else {
                    gameStartFadeToColor(5, 0x1E, D_8020AD6C->unk4);
                }
                D_8020C2CC = 1;
                D_8020C2D0 = 0x1E;
                D_8020C2D4 = D_8020AEA0;
                D_8020C2D8 = D_8020AD6C->unk4;
                func_800CD438(D_8020AE9C ^ 1);
                D_8020AD64->unk58 = D_8020AD5C->unk13C = 0;
                D_8020AD64->unk5C = D_8020AD5C->unk138 = 0;
            }
        } else if (v == 0 && !(D_8020AD74->unk79 & 8)) {
            func_800F330C(D_8020AE9C ^ 1);
        }
    }
    D_8020AD5C->unk104 &= 0xFFEFFFFF;
}
