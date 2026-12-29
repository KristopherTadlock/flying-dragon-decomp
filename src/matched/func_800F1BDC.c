#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



int func_800F1BDC(void) {
    int a;
    int x;
    int v;
    if (D_8020AD5C->unk190 < 5) {
        v = D_8020AD60->s_unk43.unk43;
        if (v & 0x100) {
            D_8020AD64->unk458 = 3;
            return 0;
        }
        if (v & 0x80) {
            D_8020AD64->unk458 = 1;
            return 0;
        }
        if (((unsigned char *)&D_8020AD60->unk42)[0] & 2) {
            D_8020AD64->unk458 = 2;
        }
        return 0;
    }
    if (D_8020AD60->unk87 != 0) {
        return func_800D04A8();
    }
    if (D_8020AD64->unk458 != 0) {
        v = D_8020AD64->unk458;
        if (v == 3) {
            if (D_8020AD64->unk4 == 0xD) a = 0x70;
            if (D_8020AD64->unk4 == 0xE) a = 0x6E;
            if (D_8020AD64->unk4 == 0xF) a = 0x6E;
        } else if (v == 1) {
            a = 0x6D;
        } else if (v == 2) {
            if (D_8020AD64->unk4 == 0xD) a = 0x70;
            else a = 0x6E;
        } else {
            goto tail;
        }
    } else {
    tail:
        if (!(D_8020AD60->unk42 & 0x380)) return 0;
        if (D_8020AD60->unk42 & 0x100) {
            if (D_8020AD64->unk4 == 0xD) a = 0x70;
            else a = 0x6E;
        } else if (D_8020AD60->s_unk43.unk43 & 0x80) {
            a = 0x6D;
        } else {
            if (D_8020AD64->unk4 == 0xD) a = 0x70;
            else a = 0x6E;
        }
    }
    func_800ED978(a);
    D_8020AD5C->unk104 |= 0x40000;
    return 1;
}
