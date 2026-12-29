#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800CD30C_func_800F7304();
void func_800CD30C_func_800F73C0();
void func_800D5F2C_func_800F807C(s32);
void func_800DC480_func_800F807C(void);
void func_800DE5E0_func_800F807C(void);
void func_800DED20_func_800F807C();

#pragma GLOBAL_ASM("asm/nonmatchings/f6068C/func_800F5A8C.s")

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int func_800F7280(void) {
    if (D_8020AD6C->unk126 != 0) {
        return 1;
    }
    if (D_8020AD74->unk14 == 0xB) {
        return 0;
    }
    if (D_8020AD6C->unk150 == D_8020AD6C->unk152) {
        return 0;
    }
    if (D_8020AD6C->unk150 < D_8020AD6C->unk190 && D_8020AD6C->unk152 + 1 >= D_8020AD6C->unk190) {
        return 1;
    }
    return 0;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800F7304(void) {
    unsigned char *p;
    if (D_8020FED4 != 0) {
        return 0;
    }
    if (D_8020AD64->unk160 != 1) {
        return 0;
    }
    if (D_8020AD6C->unk13C != 0) {
        return 0;
    }
    p = D_8020AD6C->unk138;
    if (p == 0) {
        return 0;
    }
    for (; *p != 0; p++) {
        if (D_8020AD6C->unk114 == *p) {
            func_800CD30C_func_800F7304(D_8020AE9C);
            return 1;
        }
    }
    return 0;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



int func_800F73C0(void) {
    unsigned char *p;
    if (D_8020FED4 != 0) {
        return 0;
    }
    if (D_8020AD64->unk160 != 1) {
        return 0;
    }
    if (D_8020AD6C->unk13C != 1) {
        return 0;
    }
    p = D_8020AD6C->unk138;
    if (p == 0) {
        return 0;
    }
    for (; *p != 0; p++) {
        if (D_8020AD6C->unk114 == *p) {
            func_800CD30C_func_800F73C0(D_8020AE9C, D_8020AD6C);
            return 1;
        }
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f6068C/func_800F747C.s")

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */





void func_800F807C(unsigned char arg0) {
    D_8020AD74->unk49 |= 4;
    D_8020AE80 = 0;
    D_8020AD74->unk3E = arg0;
    D_8020AD74->unk3F |= 0x20;
    D_8020AD64->unk3F |= 0x10;
    D_8020AD74->unk37 = D_8020AE9C;
    D_8020AD64->unk37 = D_8020AEA0;
    D_8020AD74->unk45 = 0;
    D_8020AD64->unk45 = 0;
    D_8020AD5C->unk2C0 = 0;
    D_8020AD60->unk88 = D_8020AD5C->unk2C0;
    D_8020AD60->unk30 = 0;
    D_8020AD6C->unk2C0 = 0;
    D_8020AD70->unk88 = D_8020AD6C->unk2C0;
    D_8020AD70->unk30 = 0;
    D_8020AD5C->unk104 &= 0xDFFFFFFF;
    D_8020AD6C->unk104 &= 0xDFFFFFFF;
    D_8020AD70->unk2C = 0.0f;
    D_8020AD70->unk18 = D_8020AD70->unk20 = D_8020AD70->unk2C;
    func_800DE5E0_func_800F807C();
    func_800DED20_func_800F807C();
    if (!(D_8020C050 & 0x80)) {
        func_800DC480_func_800F807C();
        if (D_8020FF90 != 0) {
            func_800D5F2C_func_800F807C(0xC8);
        } else {
            func_800D5F2C_func_800F807C(0x96);
        }
        func_800DC480_func_800F807C();
    }
}
