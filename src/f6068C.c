#include "types.h"
#include "structs.h"
#include "globals.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f6068C/func_800F5A8C.s")

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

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

typedef struct {
    char pad0[0x160];
    int unk160;
} A_func_800F7304;
typedef struct {
    char pad0[0x114];
    int unk114;
    char pad118[0x138 - 0x118];
    unsigned char *unk138;
    int unk13C;
} B_func_800F7304;
extern int D_8020FED4_func_800F7304;
extern A_func_800F7304 *D_8020AD64_func_800F7304;
extern B_func_800F7304 *D_8020AD6C_func_800F7304;
extern int D_8020AE9C_func_800F7304;
void func_800CD30C_func_800F7304(int);
int func_800F7304(void) {
    unsigned char *p;
    if (D_8020FED4_func_800F7304 != 0) {
        return 0;
    }
    if (D_8020AD64_func_800F7304->unk160 != 1) {
        return 0;
    }
    if (D_8020AD6C_func_800F7304->unk13C != 0) {
        return 0;
    }
    p = D_8020AD6C_func_800F7304->unk138;
    if (p == 0) {
        return 0;
    }
    for (; *p != 0; p++) {
        if (D_8020AD6C_func_800F7304->unk114 == *p) {
            func_800CD30C_func_800F7304(D_8020AE9C_func_800F7304);
            return 1;
        }
    }
    return 0;
}

void func_800CD30C_func_800F73C0();
typedef struct { char pad[0x160]; int unk160; } S64_func_800F73C0;
typedef struct { char pad[0x114]; int unk114; char pad2[0x138-0x118]; unsigned char *unk138; int unk13C; } S6C_func_800F73C0;
extern S64_func_800F73C0 *D_8020AD64_func_800F73C0;
extern S6C_func_800F73C0 *D_8020AD6C_func_800F73C0;
extern int D_8020AE9C_func_800F73C0;
extern int D_8020FED4_func_800F73C0;
int func_800F73C0(void) {
    unsigned char *p;
    if (D_8020FED4_func_800F73C0 != 0) {
        return 0;
    }
    if (D_8020AD64_func_800F73C0->unk160 != 1) {
        return 0;
    }
    if (D_8020AD6C_func_800F73C0->unk13C != 1) {
        return 0;
    }
    p = D_8020AD6C_func_800F73C0->unk138;
    if (p == 0) {
        return 0;
    }
    for (; *p != 0; p++) {
        if (D_8020AD6C_func_800F73C0->unk114 == *p) {
            func_800CD30C_func_800F73C0(D_8020AE9C_func_800F73C0, D_8020AD6C_func_800F73C0);
            return 1;
        }
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f6068C/func_800F747C.s")

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800DE5E0_func_800F807C();
void func_800DED20_func_800F807C();
void func_800DC480_func_800F807C();
void func_800D5F2C_func_800F807C();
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
