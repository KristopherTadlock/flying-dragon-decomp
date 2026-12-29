/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800ED978();
int func_800E043C(void) {
    int x;
    int a;
    x = D_8020AD60->unk44;
    if (!(x & 0x10)) {
        return 0;
    }
    if (!(D_8020AD64->unk26 & 0x80)) {
        if (x & 0xC0) {
            if (!(x & 0x80)) {
                goto L11;
            }
            a = 0xC;
        } else {
            goto L10;
        }
    } else {
        if (x & 0xC0) {
            if (x & 0x80) {
                goto L11;
            }
            a = 0xC;
        } else {
            goto L10;
        }
    }
    goto Lend;
L10:
    a = 0xA;
    goto Lend;
L11:
    a = 0xB;
Lend:
    D_8020AD64->unk458 = 0;
    D_8020AD5C->unk100 = 0.0f;
    func_800ED978(a);
    return 1;
}
