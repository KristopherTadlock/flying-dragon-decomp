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

typedef struct { char pad[0x18]; float unk18; float unk1C; float unk20; char pad2[0x2C-0x24]; float unk2C; short unk30; char pad4[0x37-0x32]; unsigned char unk37; char pad5[0x3E-0x38]; unsigned char unk3E; unsigned char unk3F; char pad6[0x45-0x40]; unsigned char unk45; char pad7[0x49-0x46]; unsigned char unk49; char pad8[0x88-0x4A]; unsigned char unk88; char pad9[0x104-0x89]; int unk104; char pad10[0x2C0-0x108]; unsigned char unk2C0; } S_func_800F807C;
extern S_func_800F807C *D_8020AD74_func_800F807C;
extern S_func_800F807C *D_8020AD64_func_800F807C;
extern S_func_800F807C *D_8020AD5C_func_800F807C;
extern S_func_800F807C *D_8020AD60_func_800F807C;
extern S_func_800F807C *D_8020AD6C_func_800F807C;
extern S_func_800F807C *D_8020AD70_func_800F807C;
extern int D_8020AE80_func_800F807C;
extern int D_8020AE9C_func_800F807C;
extern int D_8020AEA0_func_800F807C;
extern int D_8020C050_func_800F807C;
extern int D_8020FF90_func_800F807C;
void func_800DE5E0_func_800F807C();
void func_800DED20_func_800F807C();
void func_800DC480_func_800F807C();
void func_800D5F2C_func_800F807C();
void func_800F807C(unsigned char arg0) {
    D_8020AD74_func_800F807C->unk49 |= 4;
    D_8020AE80_func_800F807C = 0;
    D_8020AD74_func_800F807C->unk3E = arg0;
    D_8020AD74_func_800F807C->unk3F |= 0x20;
    D_8020AD64_func_800F807C->unk3F |= 0x10;
    D_8020AD74_func_800F807C->unk37 = D_8020AE9C_func_800F807C;
    D_8020AD64_func_800F807C->unk37 = D_8020AEA0_func_800F807C;
    D_8020AD74_func_800F807C->unk45 = 0;
    D_8020AD64_func_800F807C->unk45 = 0;
    D_8020AD5C_func_800F807C->unk2C0 = 0;
    D_8020AD60_func_800F807C->unk88 = D_8020AD5C_func_800F807C->unk2C0;
    D_8020AD60_func_800F807C->unk30 = 0;
    D_8020AD6C_func_800F807C->unk2C0 = 0;
    D_8020AD70_func_800F807C->unk88 = D_8020AD6C_func_800F807C->unk2C0;
    D_8020AD70_func_800F807C->unk30 = 0;
    D_8020AD5C_func_800F807C->unk104 &= 0xDFFFFFFF;
    D_8020AD6C_func_800F807C->unk104 &= 0xDFFFFFFF;
    D_8020AD70_func_800F807C->unk2C = 0.0f;
    D_8020AD70_func_800F807C->unk18 = D_8020AD70_func_800F807C->unk20 = D_8020AD70_func_800F807C->unk2C;
    func_800DE5E0_func_800F807C();
    func_800DED20_func_800F807C();
    if (!(D_8020C050_func_800F807C & 0x80)) {
        func_800DC480_func_800F807C();
        if (D_8020FF90_func_800F807C != 0) {
            func_800D5F2C_func_800F807C(0xC8);
        } else {
            func_800D5F2C_func_800F807C(0x96);
        }
        func_800DC480_func_800F807C();
    }
}
