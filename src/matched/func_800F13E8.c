/* Converted wave183 w1: typed reconstruction; canon struct/global
   types and field accesses, local layouts in
   proposals/structs-additions.diff, externs via shared headers.
   Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave183 w1: local prototypes dropped */




s32 func_800F13E8(void) {
    Struct_800F13E8S s;
    Struct_800F13E8S *q;
    u8 c;
    q = &s;
    if (func_800D6020() != 0) {
        return 0;
    }
    if (D_8020AD60->unk42 & 0x100) {
        q->b = 0;
    } else if (*(u8*)&D_8020AD60->unk42 & 2) {
        q->b = 2;
    } else {
        q->b = 1;
    }
    q->d = func_800F5500(D_8020AD5C->unk28, D_8020AD5C->unk170);
    if (D_801369E0 < q->d) {
        q->a = 1;
    } else {
        q->a = 0;
    }
    q->p = D_8020AD68->unkA4 + q->b * 2 + q->a;
    q->c = *q->p;
    c = q->c;
    if (c == 0xFF) {
        return 0;
    }
    if (D_8020FED4 != 0 && q->a != 0) {
        func_800F1B94(c, 0);
        return 1;
    }
    func_800ED978(c);
    D_8020AD60->unk6 &= 0xFFFD;
    return 1;
}
