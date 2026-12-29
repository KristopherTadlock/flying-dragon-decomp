#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800C6E98_func_800C683C(Struct_801224C0*);
void func_800C8BE8_func_800C683C(void);
void func_800C6ABC_func_800C683C();
void func_800C6C9C_func_800C683C();
s32 func_8011E048_func_800C683C();
void* func_80122324_func_800C683C(s32);
u16* func_800C79DC_func_800C6E98(s32,s32,s32,Struct_801224C0*,char*,f32,s32,s32,s32,s32,s32,s32);
void func_800C7FBC_func_800C7D1C(char*);
void func_800C8FB0_func_800C7D1C(void);
s32 func_800C76C8_func_800C7D1C();
s32 func_800C7B80_func_800C7D1C();
void func_800C86D0_func_800C7F5C(char*);
void func_800C86D0_func_800C7FBC(char*);
void func_800C8B40_func_800C7FBC(char*);
f32 func_80102420_func_800C8270(f32);
f32 func_80102590_func_800C8270(f32);
s32 func_8011DE64_func_800C8270(s32);
void func_800C8EB0_func_800C86D0(char*,char*,f32);
void func_800CA190_func_800C86D0(char*,s32,Struct_D_8012C3C4*,f32);
void func_80102750_func_800C86D0(f32 (*)[4],f32,f32,f32,f32);
void func_801029E0_func_800C86D0(f32 (*)[4],f32 (*)[4],f32 (*)[4]);
void func_8010B0B0_func_800C86D0(f32 (*)[4],f32,f32,f32);
s32 func_8011CA88_func_800C86D0(s32,s16);
void func_8011D3B8_func_800C86D0(s32, f32*);
void func_8011D650_func_800C86D0(void*);
void func_8011D81C_func_800C86D0(void*);
void func_8011D904_func_800C86D0(void*);
void func_8011DC28_func_800C86D0(void*, void*);
void func_8011DCA0_func_800C86D0(void*, s32, s32, s32);
void func_8011DD88_func_800C86D0(void*, f32, f32, f32);
void func_8011DDC0_func_800C86D0(void*);
void func_8011DE2C_func_800C86D0(void*, s32);
void func_8011DDC0_func_800C8B40(void*);
f32 func_80102420_func_800C8EB0(f32);
f32 func_80102590_func_800C8EB0(f32);
f32 func_800AF910_func_800C8FB0(f32, f32);
void func_800B3A40_func_800C9010(u16,u16,u16,char*,s32,s32,s32,f32,s32,s32);
s32 func_800C7280_func_800C9010(s32, s32, u16, void*, s32, s32, void*, f32, s32, s32);

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800C67E0(void) {
    D_8020A7E0 = D_8020A7E4 = 0;
    D_8020A7D4 = D_8020A7D8 = 0;
    D_8020A7D0 = 0;
    D_8020A7DC = 0;
    D_8020A7EC = D_8020A7F0 = D_8020A7F4 = 0;
}

/* Converted wave181 w2 tranche 11: swap == operands D_8020A7D8 == D_8020A7D4.
   Shared headers only; local prototypes kept. */







void func_800C683C(void *a0) {
    s32 i;
    s32 pad;
    s32 a3;
    Struct_D_801224CC *p;
    Struct_D_8020A7DC *q;
    if (a0 != 0 && ((((s32*)((char*)(a0)+0x4))[0]) >= 0x15 || (((s32*)((char*)(a0)+0x4))[0]) == 0xF)) {
        return;
    }
    if ((*((void**)&D_8020A7D4)) == 0) {
        (*((void**)&D_8020A7D4)) = func_80122324_func_800C683C(0xAA0);
        (*((Struct_D_801224CC**)&D_8020A7E0)) = func_80122324_func_800C683C(0x268);
        (*((Struct_D_801224CC**)&D_8020A7E4)) = (Struct_D_801224CC *)((char *)(*((Struct_D_801224CC**)&D_8020A7E0)) + 0x134);
        (*((void**)&D_8020A7D0)) = func_80122324_func_800C683C(0x270);
        D_8020A7DC = func_80122324_func_800C683C(0xFF0);
        p = (Struct_D_801224CC *)(*((void**)&D_8020A7D4));
        for (i = 0; i < 0xAA; i++, p++) {
            (((u16*)((char*)(p)))[0]) = 0xFFFF;
            (((s32*)((char*)(p)+0x4))[0]) = 0;
            (((s32*)((char*)(p)+0x8))[0]) = 0;
            (p->unkC) = 0;
        }
        for (i = 0, q = D_8020A7DC; i < 0x22; i++, q++) {
            (q->unk14) = func_8011E048_func_800C683C();
            (((s16*)((char*)(q)))[0]) = 0;
        }
        (*((void**)&D_8020A7EC)) = func_80122324_func_800C683C(0x10);
        (*((void**)&D_8020A7F0)) = func_80122324_func_800C683C(0x10);
        (*((void**)&D_8020A7F4)) = func_80122324_func_800C683C(0x10);
        *(s32 *)(*((void**)&D_8020A7EC)) = *(s32 *)(*((void**)&D_8020A7F0)) = *(s32 *)(*((void**)&D_8020A7F4)) = 0;
        ((s32 *)(*((void**)&D_8020A7EC)))[1] = ((s32 *)(*((void**)&D_8020A7F0)))[1] = ((s32 *)(*((void**)&D_8020A7F4)))[1] = 0;
        func_800C8BE8_func_800C683C();
        (*((void**)&D_8020A7D8)) = (*((void**)&D_8020A7D4));
    }
    if (a0 == 0) {
        func_800C6ABC_func_800C683C(0x20, 0, 0, 1);
        func_800C6C9C_func_800C683C();
        return;
    }
    a3 = ((((s32*)((char*)(a0)+0x4))[0]) == 0x14 || (((s32*)((char*)(a0)+0x4))[0]) < 9) ? 0 : 1;
    if ((*((void**)&D_8020A7D8)) == (*((void**)&D_8020A7D4))) {
        func_800C6ABC_func_800C683C(0, 0, 0, a3);
    }
    func_800C6ABC_func_800C683C((((s32*)((char*)(a0)+0x4))[0]) + 1, (((u8*)((char*)(a0)+0x284))[0]), (((u8*)((char*)(a0)+0x2C2))[0]), a3);
    if (a3 != 0) {
        func_800C6ABC_func_800C683C(0x1F, (((u8*)((char*)(a0)+0x284))[0]), 0, a3);
    }
    if (D_8012DCD8[(((s32*)((char*)(a0)+0x4))[0])] != 0 && (((u8*)((char*)(a0)+0x2C2))[0]) == 0) {
        func_800C6ABC_func_800C683C(D_8012DCD8[(((s32*)((char*)(a0)+0x4))[0])], (((u8*)((char*)(a0)+0x284))[0]), 0, 2);
    }
    func_800C6C9C_func_800C683C();
    func_800C6E98_func_800C683C(a0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C6ABC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C6C9C.s")

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800C6E98(Struct_801224C0 *arg0) {
    s32 pad[2];
    char *t;
    Struct_D_8020A7D4 *p;
    u16 key;
    u16 *old;
    u16 *ret;
    if ((arg0->unk4) >= 9 && (arg0->unk4) < 0x14) {
        t = arg0 == D_801224C0 ? (*((char**)&D_8020A7EC)) : arg0 == &D_801224C0[1] ? (*((char**)&D_8020A7F0)) : (*((char**)&D_8020A7F4));
        (*((s32*)((char*)(t)+0x4))) += 2;
        if ((arg0->unk2C2) == 0 && (arg0->unk4) != 0x13) {
            key = D_8012DCD8[(arg0->unk4)] + 0x400;
            p = D_8020A7D4;
            while ((p->unk0) != key) {
                p++;
            }
            old = (*((u16**)((char*)(t))));
            (*((s32*)((char*)(t)+0x4))) = (p->unk4);
            (*((s32*)((char*)(t)+0x8))) = 0;
            (*((s32*)((char*)(t)+0xC))) = -1;
            if (old != 0) {
                *old = 0;
            }
            ret = func_800C79DC_func_800C6E98(0xC080, 0, 0, arg0, t, 0.0f, 7, 0, 0, 0, 0, (p->unkC));
            (*((u16**)((char*)(t)))) = ret;
            *ret &= ~2;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C6FCC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C7280.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C76C8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C79DC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C7B80.s")

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






void func_800C7D1C(void)
{
    Struct_D_80129F40 *p;
    Struct_D_8020A7DC *q;
    int i;

    if (D_8020A7D8 != 0) {
        func_800C8FB0_func_800C7D1C();
        func_800C7B80_func_800C7D1C(0, (*((s32*)&D_8020A7EC)));
        func_800C7B80_func_800C7D1C(1, (*((s32*)&D_8020A7F0)));
        func_800C7B80_func_800C7D1C(2, (*((s32*)&D_8020A7F4)));
        p = (*((Struct_D_80129F40**)&D_8020A7D0));
        for (i = 0; i < 0x1A; i++) {
            if ((*((s32*)((char*)(p)+0x8))) != 0) {
                func_800C76C8_func_800C7D1C(p);
            }
            p++;
        }
        q = D_8020A7DC;
        for (i = 0; i != 0x22; i++) {
            if ((q->unk0) & 0x8000) {
                func_800C7FBC_func_800C7D1C(q);
            }
            q++;
        }
        if (!(D_801224A4 & 0x40000000)) {
            (*((u8*)((char*)(D_801224C0)+0x599))) = 0;
            (*((u8*)((char*)(D_801224C0)+0x2C1))) = (*((u8*)((char*)(D_801224C0)+0x599)));
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C7E20.s")

/* Converted wave174 w1 under header proposal (see SUMMARY.md); requires the proposed structs.h change: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800C7F5C(void) {
    Struct_D_8020A7DC *p;
    int i;
    p = D_8020A7DC;
    for (i = 0; i < 0x22; i++) {
        if (p->unk0 & 0x8000) {
            func_800C86D0_func_800C7F5C(p);
        }
        p++;
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */





void func_800C7FBC(char *arg0) {
    if ((*((s32*)((char*)(arg0)+0x8))) != 0) {
        if (!((*((u16*)((char*)(arg0)))) & 0x40) && (D_801224A4 & 0x40000000)) {
            if (!((*((u16*)((char*)(arg0)))) & 0x10) && (*((s16*)((char*)(arg0)+0x4))) != 0) {
                func_800C86D0_func_800C7FBC(arg0);
            }
        } else {
            if ((*((s32 (**)(struct S *))((char*)(arg0)+0x6C))) != 0 && (*((s32 (**)(struct S *))((char*)(arg0)+0x6C)))(arg0) == 0) {
                func_800C8B40_func_800C7FBC(arg0);
                return;
            }
            if (func_800C80A8(arg0) != 0 && func_800C8270(arg0) != 0) {
                func_800C86D0_func_800C7FBC(arg0);
                return;
            }
            if ((*((u16*)((char*)(arg0)))) & 0x800) {
                (*((u16*)((char*)(arg0)))) ^= 0x6000;
            } else {
                func_800C8B40_func_800C7FBC(arg0);
            }
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C80A8.s")

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

 

s32 func_800C8270(char *arg0) {
    u16 cmd;
    f32 sp30;
    f32 sp2C;
    f32 angle;
    s32 hundred;
    s32 ret;
    f32 sp1C;
    if ((*((u16**)((char*)(arg0)+0xC))) == 0) return 1;
    if ((*((s16*)((char*)(arg0)+0x6))) != 0) (*((s16*)((char*)(arg0)+0x6))) -= 1;
    if ((*((s16*)((char*)(arg0)+0x6))) == 0) {
        hundred = 0x64;
        do {
            cmd = *(*((u16**)((char*)(arg0)+0xC)));
            if (cmd == 0xFFFF) {
                (*((u16**)((char*)(arg0)+0xC))) = 0;
                return 1;
            }
            if (cmd == 0) {
                (*((u16**)((char*)(arg0)+0xC))) = 0;
                return 0;
            }
            (*((u16**)((char*)(arg0)+0xC))) += 1;
            if (cmd & 0x8000) {
                (*((u16**)((char*)(arg0)+0xC))) -= cmd & 0xFFF;
            } else {
                (*((s16*)((char*)(arg0)+0x6))) = cmd & 0xFFF;
                if (cmd & 0x1000) {
                    (*((s16*)((char*)(arg0)+0x44))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                    (*((s16*)((char*)(arg0)+0x46))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                    (*((s16*)((char*)(arg0)+0x48))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                }
                if (cmd & 0x2000) {
                    (*((s16*)((char*)(arg0)+0x4A))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                    (*((s16*)((char*)(arg0)+0x4C))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                    (*((s16*)((char*)(arg0)+0x4E))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                    (*((s16*)((char*)(arg0)+0x50))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                    if ((*((s16*)((char*)(arg0)+0x6))) == 0) {
                        if ((*((s16*)((char*)(arg0)+0x50))) == hundred) (*((f32*)((char*)(arg0)+0x24))) = (*((s16*)((char*)(arg0)+0x4A))) / 100.0f;
                        if ((*((s16*)((char*)(arg0)+0x4E))) == hundred) (*((f32*)((char*)(arg0)+0x20))) = (*((s16*)((char*)(arg0)+0x4A))) / 100.0f;
                        if ((*((s16*)((char*)(arg0)+0x4C))) == hundred) (*((f32*)((char*)(arg0)+0x28))) = (*((s16*)((char*)(arg0)+0x4A))) / 100.0f;
                        (*((s16*)((char*)(arg0)+0x4A))) = 0;
                    }
                }
                if (cmd & 0x4000) {
                    (*((s16*)((char*)(arg0)+0x52))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                    (*((s16*)((char*)(arg0)+0x54))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                    (*((s16*)((char*)(arg0)+0x56))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                }
            }
        } while ((*((s16*)((char*)(arg0)+0x6))) == 0);
    }
    sp30 = (*((s16*)((char*)(arg0)+0x44))) / 10.0f;
    sp2C = (*((s16*)((char*)(arg0)+0x48))) / 10.0f;
    ret = func_8011DE64_func_800C8270((*((s32*)((char*)(arg0)+0x14))));
    if (!((*((u16*)((char*)(arg0)))) & 0x10) && (ret == D_8013FB3C || ((*((s16*)((char*)(arg0)+0x4))) == 0 && ret == 0))) {
        if ((*((f32*)((char*)(arg0)+0x20))) < 180.0f) {
            angle = (*((f32*)((char*)(arg0)+0x20))) + 180.0f;
        } else {
            angle = (*((f32*)((char*)(arg0)+0x20))) - 180.0f;
        }
        angle = angle * D_80135BA0 / D_80135BA8;
        sp1C = func_80102590_func_800C8270(angle);
        (*((f32*)((char*)(arg0)+0x34))) += sp2C * sp1C - sp30 * func_80102420_func_800C8270(angle);
        sp1C = func_80102590_func_800C8270(angle);
        (*((f32*)((char*)(arg0)+0x3C))) += sp2C * func_80102420_func_800C8270(angle) + sp30 * sp1C;
    } else {
        (*((f32*)((char*)(arg0)+0x34))) += sp30;
        (*((f32*)((char*)(arg0)+0x3C))) += sp2C;
    }
    (*((f32*)((char*)(arg0)+0x38))) += (*((s16*)((char*)(arg0)+0x46))) / 10.0f;
    (*((f32*)((char*)(arg0)+0x60))) += (*((s16*)((char*)(arg0)+0x52))) / 100.0f;
    (*((f32*)((char*)(arg0)+0x64))) += (*((s16*)((char*)(arg0)+0x54))) / 100.0f;
    (*((f32*)((char*)(arg0)+0x68))) += (*((s16*)((char*)(arg0)+0x56))) / 100.0f;
    (*((f32*)((char*)(arg0)+0x28))) += (*((s16*)((char*)(arg0)+0x4A))) / 100.0f;
    if ((*((f32*)((char*)(arg0)+0x28))) < 0.0f) (*((f32*)((char*)(arg0)+0x28))) += 360.0f;
    if ((*((f32*)((char*)(arg0)+0x28))) >= 360.0f) (*((f32*)((char*)(arg0)+0x28))) -= 360.0f;
    return 1;
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

















void func_800C86D0(char *arg0) {
    Struct_D_801224CC *spCC;
    f32 var_fv0;
    s32 spC4;
    s32 dummy[2];
    Struct_D_8012C3C4 spB;
    Struct_D_8016B468 sp70;
    Struct_D_8016B468 sp30;
    Struct_D_801224CC *temp_s1;
    spCC = (*((void**)((char*)(arg0)+0x70)));
    temp_s1 = (*((void**)((char*)(arg0)+0x14)));
    if ((*((s16*)((char*)(arg0)+0x4))) != 0) {
        spC4 = func_8011CA88_func_800C86D0((spCC->unkC), (*((s16*)((char*)(arg0)+0x4))));
    } else {
        spC4 = (*((s32*)((char*)(arg0)+0x18)));
    }
    if (!((*((u16*)((char*)(arg0)))) & 0x10) && ((*((s16*)((char*)(arg0)+0x4))) != 0)) {
        func_8011DE2C_func_800C86D0(temp_s1, spC4);
    }
    if (((*((u16*)((char*)(arg0)))) & 0x400) && (D_8013FB3C == (*((s32*)((char*)(temp_s1)+0x4))))) {
        (*((f32*)((char*)(arg0)+0x2C))) += D_8020C2AC;
        (*((f32*)((char*)(arg0)+0x30))) += D_8020C2B0;
    }
    func_8011DCA0_func_800C86D0(temp_s1, (*((s32*)((char*)(arg0)+0x60))), (*((s32*)((char*)(arg0)+0x64))), (*((s32*)((char*)(arg0)+0x68))));
    if ((*((u16*)((char*)(arg0)))) & 0x10) {
        if (spC4 != 0) {
            func_8011D3B8_func_800C86D0(spC4, &(((f32*)((char*)(&(spB))))[0]));
            var_fv0 = (*((f32*)((char*)(arg0)+0x20)));
            if ((*((s32*)((char*)(temp_s1)+0x4))) == 0) {
                var_fv0 += D_8013FCCC;
                if (var_fv0 >= 360.0f) {
                    var_fv0 -= 360.0f;
                }
            }
            func_800C8EB0_func_800C86D0(&(((f32*)((char*)(arg0)+0x34))[0]), &(((f32*)((char*)(&(spB))))[0]), var_fv0);
        } else {
            func_800CA190_func_800C86D0(spCC, &(((f32*)((char*)(arg0)+0x34))[0]), &(((f32*)((char*)(&(spB))))[0]), (*((f32*)((char*)(arg0)+0x20))));
        }
        if (D_8013FB3C == (*((s32*)((char*)(temp_s1)+0x4)))) {
            func_8011DD88_func_800C86D0(temp_s1, (*((f32*)((char*)(&(spB))))) - (*((f32*)((char*)(arg0)+0x2C))), (*((f32*)((char*)(&(spB))+0x4))), (*((f32*)((char*)(&(spB))+0x8))) - (*((f32*)((char*)(arg0)+0x30))));
        } else {
            func_8011DD88_func_800C86D0(temp_s1, (*((f32*)((char*)(&(spB))))), (*((f32*)((char*)(&(spB))+0x4))), (*((f32*)((char*)(&(spB))+0x8))));
        }
    } else if (D_8013FB3C == (*((s32*)((char*)(temp_s1)+0x4)))) {
        func_8011DD88_func_800C86D0(temp_s1, (*((f32*)((char*)(arg0)+0x34))) - (*((f32*)((char*)(arg0)+0x2C))), (*((f32*)((char*)(arg0)+0x38))), (*((f32*)((char*)(arg0)+0x3C))) - (*((f32*)((char*)(arg0)+0x30))));
    } else {
        func_8011DD88_func_800C86D0(temp_s1, (*((f32*)((char*)(arg0)+0x34))), (*((f32*)((char*)(arg0)+0x38))), (*((f32*)((char*)(arg0)+0x3C))));
    }
    var_fv0 = (*((f32*)((char*)(arg0)+0x20)));
    if ((*((u16*)((char*)(arg0)))) & 0x80) {
        if ((*((s32*)((char*)(temp_s1)+0x4))) == 0) {
            var_fv0 += D_8013FCCC;
        }
        func_80102750_func_800C86D0(&sp70, var_fv0, 0.0f, 1.0f, 0.0f);
    } else {
        var_fv0 += D_8013FCCC;
        if (var_fv0 >= 360.0f) {
            var_fv0 -= 360.0f;
        }
        if ((var_fv0 < 90.0f) || (var_fv0 >= 270.0f)) {
            var_fv0 = 0.0f;
        } else {
            var_fv0 = 180.0f;
        }
        var_fv0 += D_8020A7E8;
        if ((*((s32*)((char*)(temp_s1)+0x4))) != 0) {
            var_fv0 -= D_8013FCCC;
            func_8010B0B0_func_800C86D0(&sp70, -D_8013FCD0, var_fv0, -(*((f32*)&D_8013FCC8)));
        } else {
            func_80102750_func_800C86D0(&sp70, var_fv0, 0.0f, 1.0f, 0.0f);
        }
    }
    func_80102750_func_800C86D0(&sp30, (*((f32*)((char*)(arg0)+0x24))), 0.0f, 0.0f, 1.0f);
    func_801029E0_func_800C86D0(&sp30, &sp70, &sp70);
    func_80102750_func_800C86D0(&sp30, (*((f32*)((char*)(arg0)+0x28))), (f32)(*((s16*)((char*)(arg0)+0x4C))) / 100.0f, (f32)(*((s16*)((char*)(arg0)+0x4E))) / 100.0f, (f32)(*((s16*)((char*)(arg0)+0x50))) / 100.0f);
    func_801029E0_func_800C86D0(&sp30, &sp70, &sp70);
    func_8011DC28_func_800C86D0(temp_s1, &sp70);
    if (!((*((u16*)((char*)(arg0)))) & 0x10) && ((*((s16*)((char*)(arg0)+0x4))) != 0)) {
        if (!((*((u16*)((char*)(arg0)))) & 3)) {
            func_8011D81C_func_800C86D0(temp_s1);
        } else {
            func_8011D904_func_800C86D0(temp_s1);
        }
        func_8011DDC0_func_800C86D0(temp_s1);
        (*((s32*)((char*)(temp_s1)+0x4))) = 0;
    } else {
        func_8011D81C_func_800C86D0(temp_s1);
    }
    if ((*((u16*)((char*)(arg0)))) & 0x2000) {
        func_8011D650_func_800C86D0(temp_s1);
    }
    (*((s32*)((char*)(temp_s1)))) = 0;
}

/* Converted wave181 w2 tranche 11: swap first ==; arg0/p unk14/unk18 via Struct_D_801342B0 cast canon.
   Shared headers only; local prototypes kept. */


void func_800C8B40(char *arg0) {
    s32 i;
    Struct_D_8020A7DC *p;
    if ((*((Struct_D_8012C3C4**)((char*)(arg0)+0x1C))) != 0) {
        for (i = 0, p = D_8020A7DC; i != 0x22; i++, p++) {
            if (((p->unk0) & 0x8000) && ((((Struct_D_801342B0*)arg0)->unk14) == (*((void**)((char*)((*((Struct_D_8012C3C4**)((char*)(p)+0x14))))+0x4))) || (((Struct_D_801342B0*)p)->unk18) == (((Struct_D_801342B0*)arg0)->unk14))) {
                (p->unk0) = 0;
                func_8011DDC0_func_800C8B40((*((Struct_D_8012C3C4**)((char*)(p)+0x14))));
            }
        }
        (*((s32*)((char*)((*((Struct_D_8012C3C4**)((char*)(arg0)+0x1C))))+0x8))) = 0;
    }
    (((Struct_D_8020A7DC*)arg0)->unk0) = 0;
    func_8011DDC0_func_800C8B40((((Struct_D_801342B0*)arg0)->unk14));
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800C8BE8(void) {
    int i;
    Struct_D_8020A7E0 *p;
    Struct_D_8020A7E0 *q;
    Struct_D_8020A7D0 *r;
    Struct_D_8020A7DC *s;
    for (i = 0, p = D_8020A7E0, q = D_8020A7E4; i < 7; i++, p++, q++) {
        p->unk14 = -1;
        q->unk14 = -1;
    }
    r = D_8020A7D0;
    for (i = 0; i < 0x1A; i++, r = (Struct_D_8020A7D0 *)((char *)r + 0x18)) {
        r->unk8 = 0;
        r->unkC = 0;
    }
    i = 0;
    s = D_8020A7DC;
    if ((s32 **)D_8020A7EC != 0 && *(s32 **)(s32 **)D_8020A7EC != 0) {
        i++;
        s++;
    }
    if ((s32 **)D_8020A7F0 != 0 && *(s32 **)(s32 **)D_8020A7F0 != 0) {
        i++;
        s++;
    }
    if ((s32 **)D_8020A7F4 != 0 && *(s32 **)(s32 **)D_8020A7F4 != 0) {
        i++;
        s++;
    }
    for (; i < 0x22; i++, s++) {
        s->unk0 = 0;
    }
}









struct B_func_800C8CD8 { char pad8[8]; f32 f8; f32 fC; f32 f10; char pad14[8]; u16 f1C; u16 f1E; u16 f20; u16 f22; };
struct A_func_800C8CD8 { char pad14[0x14]; s32 f14; char pad20[8]; f32 f20; char pad34[0x10]; f32 f34; f32 f38; f32 f3C; char pad70[0x30]; s32 f70; struct B_func_800C8CD8 *f74; };
struct E_func_800C8CD8 { s32 f0; s32 f4; f32 f8; f32 fC; f32 f10; u16 f14; u16 f16; s16 f18; s16 f1A; u16 f1C; u16 f1E; u16 f20; u16 f22; s16 f24; s16 f26; s16 f28; s16 f2A; };
struct S16_func_800C8CD8 { s16 x; s16 y; s16 z; };
struct V_func_800C8CD8 { f32 x; f32 y; f32 z; s32 w; };
extern s32 D_801224C0_func_800C8CD8;
extern struct E_func_800C8CD8 *D_8020A7E0_func_800C8CD8;
extern struct E_func_800C8CD8 *D_8020A7E4_func_800C8CD8;
extern u16 D_8012E468_func_800C8CD8[];
extern s32 D_8012E274_func_800C8CD8[];
s32 func_800C7280_func_800C8CD8(s32, s32, u16, struct V_func_800C8CD8 *, s32, s32, struct E_func_800C8CD8 *, f32, s32, s32);
void func_800C8CD8_func_800C8CD8(struct A_func_800C8CD8 *a0, s32 a1, u16 a2, s16 a3, s16 arg4, s16 arg5, struct S16_func_800C8CD8 *arg6) {
    struct B_func_800C8CD8 *b;
    struct E_func_800C8CD8 *e;
    s32 i;
    s32 count;
    s32 t;
    struct V_func_800C8CD8 v;
    s32 r;
    b = a0->f74;
    if (D_801224C0_func_800C8CD8 == a0->f70) {
        e = D_8020A7E0_func_800C8CD8;
    } else {
        e = D_8020A7E4_func_800C8CD8;
    }
    t = D_8012E468_func_800C8CD8[a1];
    count = 0;
    for (i = 0; i < 7; i++) {
        if (e->f14 == 0xFFFF) {
            break;
        }
        if (a1 == e->f18) {
            t += 0x800;
            count++;
        }
        e++;
    }
    if (i < 7 && count < 4) {
        v.x = a0->f34 + arg6->x;
        v.y = a0->f38 + arg6->y;
        v.z = a0->f3C + arg6->z;
        v.w = 0;
        e->f8 = b->f8;
        e->fC = b->fC;
        e->f10 = b->f10;
        e->f4 = 0;
        e->f14 = 0;
        e->f16 = t;
        e->f18 = a1;
        e->f1A = 0;
        e->f1C = b->f1C;
        e->f1E = b->f1E;
        e->f20 = b->f20;
        e->f22 = b->f22;
        e->f24 = a3;
        e->f26 = arg4;
        e->f28 = arg5;
        e->f2A = 0;
        r = func_800C7280_func_800C8CD8(0x2800, t & 0xFFFF, a2, &v, D_8012E274_func_800C8CD8[a1], a0->f70, e, a0->f20, -1, a0->f14);
        e->f0 = r;
        if (r == 0) {
            e->f14 = 0xFFFF;
        }
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void func_800C8EB0(char *arg0, char *arg1, float arg2) {
    float x;
    float z;
    float pad;
    float s;
    x = (*((f32*)((char*)(arg0))));
    z = (*((f32*)((char*)(arg0)+0x8)));
    if (arg2 < 180.0f) {
        arg2 += 180.0f;
    } else {
        arg2 -= 180.0f;
    }
    arg2 = (float)((double)arg2 * D_80135BB0 / D_80135BB8);
    s = func_80102590_func_800C8EB0(arg2);
    (*((f32*)((char*)(arg1)))) += z * s - x * func_80102420_func_800C8EB0(arg2);
    (*((f32*)((char*)(arg1)+0x4))) += (*((f32*)((char*)(arg0)+0x4)));
    s = func_80102590_func_800C8EB0(arg2);
    (*((f32*)((char*)(arg1)+0x8))) += z * func_80102420_func_800C8EB0(arg2) + x * s;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800C8FB0(void) {
    D_8020A7E8 = func_800AF910_func_800C8FB0((D_8013F790.unk0) - (D_8013F790.unkC), (D_8013F790.unk8) - (D_8013F790.unk14)) * D_80135BC0 - D_80135BC8;
}

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800C9010(unsigned short a, unsigned short b, unsigned short c, int d, int e, int f, int g, float h, int i, int j) {
    if (D_80208FA0 == 0) {
        func_800B3A40_func_800C9010(a, b, c, d, e, f, g, h, i, j);
    }
    func_800C7280_func_800C9010(a, b, c, d, e, f, g, h, i, j);
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800C90C8(Gfx **arg0, s32 arg1) {
    Gfx *temp;
    temp = (*arg0)++;
    (*((s32*)((char*)(temp)))) = 0x06000000;
    (*((s32*)((char*)(temp)+0x4))) = D_8012DFD0[arg1] + 0x80000000;
}
