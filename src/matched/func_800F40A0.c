/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800DC350(int, int, int *);
void func_800ED978(int);
void func_800972F4(void);
void func_8009A904(int, int);
void func_800F40A0(void) {
    if (D_8020C2CC != 0) {
        if (D_8020C2CC == 1) {
            if (D_8020C2D0 == 0) {
                func_800DC350(D_8020C2D4, D_8020C2D4 ^ 1, &D_8020C2D0);
                if (!(D_8020AD64->unk35 & 0xC) && D_8020AD64->unk4 == 0) {
                    D_8020C2CC = 2;
                    if (D_8020AD64->unk30 != 0) {
                        func_800ED978(0);
                    }
                    if (D_8020FED4 != 0) {
                        func_800972F4();
                        D_8020C2D0 = 1;
                    } else {
                        func_8009A904(0x1E, D_8020C2D8);
                        D_8020C2D0 = 0x1E;
                    }
                }
            } else {
                D_8020C2D0--;
            }
        } else {
            if (D_8020C2D0 == 0) {
                D_8020C2CC = 3;
            } else {
                D_8020C2D0--;
            }
        }
    }
}
