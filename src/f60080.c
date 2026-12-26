#include "common.h"

struct S_func_800F5480 { char pad[0x28]; float a; char pad2[0x144]; float b; char pad3[0x164]; };
extern struct S_func_800F5480 *D_801224C0_func_800F5480;
extern char D_8020B780_func_800F5480[];
void func_800F53E0_func_800F5480();
void func_800F5480(int arg0) {
    struct S_func_800F5480 *p;
    p = D_801224C0_func_800F5480 + arg0;
    p->a = p->b;
    func_800F53E0_func_800F5480(p, D_8020B780_func_800F5480 + arg0 * 0x45C, arg0);
}

void func_800F54F8(void) {}

#pragma GLOBAL_ASM("asm/nonmatchings/f60080/func_800F5500.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f60080/func_800F558C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f60080/func_800F580C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f60080/func_800F5A8C.s")

typedef struct { char pad[0x126]; unsigned short unk126; char pad2[0x28]; unsigned short unk150; unsigned short unk152; char pad3[0x3C]; int unk190; } S_func_800F7280;
typedef struct { char pad[0x14]; short unk14; } T_func_800F7280;
extern S_func_800F7280 *D_8020AD6C_func_800F7280;
extern T_func_800F7280 *D_8020AD74_func_800F7280;
int func_800F7280(void) {
    if (D_8020AD6C_func_800F7280->unk126 != 0) {
        return 1;
    }
    if (D_8020AD74_func_800F7280->unk14 == 0xB) {
        return 0;
    }
    if (D_8020AD6C_func_800F7280->unk150 == D_8020AD6C_func_800F7280->unk152) {
        return 0;
    }
    if (D_8020AD6C_func_800F7280->unk150 < D_8020AD6C_func_800F7280->unk190 && D_8020AD6C_func_800F7280->unk152 + 1 >= D_8020AD6C_func_800F7280->unk190) {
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

#pragma GLOBAL_ASM("asm/nonmatchings/f60080/func_800F747C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f60080/func_800F807C.s")
