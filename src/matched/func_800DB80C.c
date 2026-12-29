/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

s32 func_800AC384(s32);
void func_800B86C0(void);
s32 func_800DB5B0(s32);
void func_800DB614(s32);
void func_800DB698(s32);
void func_800DB80C(Struct_801224C0 *arg0, Struct_801224C0 *arg1, s32 arg2) {
    Struct_801224C0 *temp = arg1;
    if (arg1 == D_801224C0) {
        arg1 = (Struct_801224C0 *)((char *)D_801224C0 + 0x2D8);
    } else {
        arg1 = D_801224C0;
    }
    if (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0) {
        if (D_8020AE9C != D_8020C038) {
            if (arg0->unk145 == 2 && arg1->unk124 == 1) {
                return;
            }
            if (arg0->unk145 == 1 && temp->unk126 == 1) {
                func_800DB614(arg2 ^ 1);
            } else if (arg0->unk145 == 2 && temp->unk126 == 2) {
                func_800DB614(arg2 ^ 1);
            } else if (arg0->unk145 == 3 && (temp->unk126 == 3 || temp->unk126 == 0xB)) {
                if (arg2 == 1) {
                    if (arg1->unk124 == 1) {
                        func_800DB614(arg2 ^ 1);
                    }
                } else {
                    func_800DB614(arg2 ^ 1);
                }
            } else if (arg0->unk145 == 0) {
                if (arg2 == 0) {
                    if (arg1->unk126 != 0 || arg0->unk14 == 0xB) {
                        func_800AC384(0xC5);
                        D_8020C088 += 2;
                        D_8020C084 = func_800DB5B0(D_8020C084);
                    } else {
                        func_800DB698(arg2 ^ 1);
                    }
                } else {
                    func_800DB698(arg2 ^ 1);
                }
            } else if (arg2 != 0) {
                func_800DB698(arg2 ^ 1);
            }
        } else {
            func_800DB698(arg2);
        }
        func_800B86C0();
    }
}
