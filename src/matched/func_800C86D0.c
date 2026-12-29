/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

s32 func_8011CA88(s32, s16);
void func_8011DE2C(void *, s32);
void func_8011DCA0(void *, s32, s32, s32);
void func_8011D3B8(s32, f32 *);
void func_800C8EB0(void *, f32 *, f32);
void func_800CA190(void *, void *, f32 *, f32);
void func_8011DD88(void *, f32, f32, f32);
void func_80102750(void *, f32, f32, f32, f32);
void func_8010B0B0(void *, f32, f32, f32);
void func_801029E0(void *, void *, void *);
void func_8011DC28(void *, void *);
void func_8011D81C(void *);
void func_8011D904(void *);
void func_8011DDC0(void *);
void func_8011D650(void *);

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
        spC4 = func_8011CA88((spCC->unkC), (*((s16*)((char*)(arg0)+0x4))));
    } else {
        spC4 = (*((s32*)((char*)(arg0)+0x18)));
    }
    if (!((*((u16*)((char*)(arg0)))) & 0x10) && ((*((s16*)((char*)(arg0)+0x4))) != 0)) {
        func_8011DE2C(temp_s1, spC4);
    }
    if (((*((u16*)((char*)(arg0)))) & 0x400) && (D_8013FB3C == (*((s32*)((char*)(temp_s1)+0x4))))) {
        (*((f32*)((char*)(arg0)+0x2C))) += D_8020C2AC;
        (*((f32*)((char*)(arg0)+0x30))) += D_8020C2B0;
    }
    func_8011DCA0(temp_s1, (*((s32*)((char*)(arg0)+0x60))), (*((s32*)((char*)(arg0)+0x64))), (*((s32*)((char*)(arg0)+0x68))));
    if ((*((u16*)((char*)(arg0)))) & 0x10) {
        if (spC4 != 0) {
            func_8011D3B8(spC4, &(((f32*)((char*)(&(spB))))[0]));
            var_fv0 = (*((f32*)((char*)(arg0)+0x20)));
            if ((*((s32*)((char*)(temp_s1)+0x4))) == 0) {
                var_fv0 += D_8013FCCC;
                if (var_fv0 >= 360.0f) {
                    var_fv0 -= 360.0f;
                }
            }
            func_800C8EB0(&(((f32*)((char*)(arg0)+0x34))[0]), &(((f32*)((char*)(&(spB))))[0]), var_fv0);
        } else {
            func_800CA190(spCC, &(((f32*)((char*)(arg0)+0x34))[0]), &(((f32*)((char*)(&(spB))))[0]), (*((f32*)((char*)(arg0)+0x20))));
        }
        if (D_8013FB3C == (*((s32*)((char*)(temp_s1)+0x4)))) {
            func_8011DD88(temp_s1, (*((f32*)((char*)(&(spB))))) - (*((f32*)((char*)(arg0)+0x2C))), (*((f32*)((char*)(&(spB))+0x4))), (*((f32*)((char*)(&(spB))+0x8))) - (*((f32*)((char*)(arg0)+0x30))));
        } else {
            func_8011DD88(temp_s1, (*((f32*)((char*)(&(spB))))), (*((f32*)((char*)(&(spB))+0x4))), (*((f32*)((char*)(&(spB))+0x8))));
        }
    } else if (D_8013FB3C == (*((s32*)((char*)(temp_s1)+0x4)))) {
        func_8011DD88(temp_s1, (*((f32*)((char*)(arg0)+0x34))) - (*((f32*)((char*)(arg0)+0x2C))), (*((f32*)((char*)(arg0)+0x38))), (*((f32*)((char*)(arg0)+0x3C))) - (*((f32*)((char*)(arg0)+0x30))));
    } else {
        func_8011DD88(temp_s1, (*((f32*)((char*)(arg0)+0x34))), (*((f32*)((char*)(arg0)+0x38))), (*((f32*)((char*)(arg0)+0x3C))));
    }
    var_fv0 = (*((f32*)((char*)(arg0)+0x20)));
    if ((*((u16*)((char*)(arg0)))) & 0x80) {
        if ((*((s32*)((char*)(temp_s1)+0x4))) == 0) {
            var_fv0 += D_8013FCCC;
        }
        func_80102750(&sp70, var_fv0, 0.0f, 1.0f, 0.0f);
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
            func_8010B0B0(&sp70, -D_8013FCD0, var_fv0, -(*((f32*)&D_8013FCC8)));
        } else {
            func_80102750(&sp70, var_fv0, 0.0f, 1.0f, 0.0f);
        }
    }
    func_80102750(&sp30, (*((f32*)((char*)(arg0)+0x24))), 0.0f, 0.0f, 1.0f);
    func_801029E0(&sp30, &sp70, &sp70);
    func_80102750(&sp30, (*((f32*)((char*)(arg0)+0x28))), (f32)(*((s16*)((char*)(arg0)+0x4C))) / 100.0f, (f32)(*((s16*)((char*)(arg0)+0x4E))) / 100.0f, (f32)(*((s16*)((char*)(arg0)+0x50))) / 100.0f);
    func_801029E0(&sp30, &sp70, &sp70);
    func_8011DC28(temp_s1, &sp70);
    if (!((*((u16*)((char*)(arg0)))) & 0x10) && ((*((s16*)((char*)(arg0)+0x4))) != 0)) {
        if (!((*((u16*)((char*)(arg0)))) & 3)) {
            func_8011D81C(temp_s1);
        } else {
            func_8011D904(temp_s1);
        }
        func_8011DDC0(temp_s1);
        (*((s32*)((char*)(temp_s1)+0x4))) = 0;
    } else {
        func_8011D81C(temp_s1);
    }
    if ((*((u16*)((char*)(arg0)))) & 0x2000) {
        func_8011D650(temp_s1);
    }
    (*((s32*)((char*)(temp_s1)))) = 0;
}
