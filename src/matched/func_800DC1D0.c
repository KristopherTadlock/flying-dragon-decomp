/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

s32 func_800DBC28(s32, s32 *, u8 *);
void func_800EAD8C(void);
void func_800DC480(void);
void func_800DC1D0(void) {
    s32 x;
    u8 flag;
    s32 saved;
    if (D_8020AD64->unk2EF == 1) {
        if (func_800DBC28(2, &x, &flag) == 1) {
            D_8020AD64->unk268 = 0;
            func_800EAD8C();
            if (x >= 2) {
                func_800DC480();
                saved = D_8020AD64->unk2EF;
                if (x == 2) {
                    D_8020AD64->unk268 = 0;
                    D_8020AD64->unk2EF = 1;
                } else {
                    D_8020AD64->unk2A8 = 0;
                    D_8020AD64->unk2EF = 0;
                }
                func_800EAD8C();
                D_8020AD64->unk2EF = saved;
                func_800DC480();
            }
        } else {
            D_8020AD64->unk268 = 0;
            func_800EAD8C();
        }
    } else {
        if (func_800DBC28(3, &x, &flag) == 1) {
            D_8020AD64->unk2A8 = 0;
            func_800EAD8C();
            if (x >= 2) {
                func_800DC480();
                saved = D_8020AD64->unk2EF;
                if (x == 2) {
                    D_8020AD64->unk268 = 0;
                    D_8020AD64->unk2EF = 1;
                } else {
                    D_8020AD64->unk2A8 = 0;
                    D_8020AD64->unk2EF = 0;
                }
                func_800EAD8C();
                D_8020AD64->unk2EF = saved;
                func_800DC480();
            }
        } else {
            D_8020AD64->unk2A8 = 0;
            func_800EAD8C();
        }
    }
}
