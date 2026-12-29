/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

s32 func_800AC384();
s32 func_800DB5B0();
void func_800DC480();
void func_800D5F2C();
void func_800D7B60();
void func_800CD3D4();
void func_800E83B4(void) {
    if (D_8020C050 & 0x80) {
        return;
    }
    if (D_8020FE80.unk54 != 0) {
        if (D_801224AC != 0) {
            return;
        }
        if (D_8020AE9C != 0) {
            D_801224AC = 1;
        } else {
            D_801224AC = 2;
        }
        D_8020C26E = 0x3C;
        if (D_8020FE80.unk58 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0 && D_8020AE9C == D_8020C038) {
            func_800AC384(0xC5);
            D_8020C088 += 10;
            D_8020C084 = func_800DB5B0(D_8020C084);
        }
        return;
    }
    func_800DC480();
    if (D_8020AD64->unk50 & 0x38) {
        if (D_8020FF90 != 0) {
            func_800D5F2C(0x96);
        } else {
            func_800D5F2C(0x64);
        }
        D_8020AD64->unk50 &= 0xC7;
        if (D_801224AC == 0) {
            if (D_8020AE9C == 0) {
                D_801224AC = 1;
            } else {
                D_801224AC = 2;
            }
            D_8020C26E = 0x3C;
            if (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0 && D_8020AE9C == D_8020C038) {
                func_800AC384(0xC5);
                D_8020C088 += 10;
                D_8020C084 = func_800DB5B0(D_8020C084);
            }
            func_800D7B60(2);
            func_800CD3D4(D_8020AE9C);
        }
    }
    func_800DC480();
}
