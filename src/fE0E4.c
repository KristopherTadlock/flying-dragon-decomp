#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 func_800AC384_func_800A34E4();
s32 func_80096730_func_800A3F24(s32, s32, s32);
void* func_80122324_func_800A3F24(s32);
s32 func_80096450_func_800A3F98();
s32 func_8011C920_func_800A4338();

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800A34E4(void) {
    func_800AC384_func_800A34E4(D_8016B438);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

int func_800A3508(void) {
    return ((s32 (**)())&D_80129060)[D_8016B438]();
}

#pragma GLOBAL_ASM("asm/nonmatchings/fE0E4/func_800A3540.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fE0E4/func_800A3A24.s")

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800A3E44(void) {
    int i; short t;
    i = D_8016B438 >> 6;
    (D_8016B468[i].unk20) = *D_8016B434; D_8016B434++;
    t = *D_8016B434; D_8016B434++; (D_8016B468[i].unk24) = t * 0.015625f;
    t = *D_8016B434; D_8016B434++; (D_8016B468[i].unk28) = t * 0.015625f;
    t = *D_8016B434; D_8016B434++; (D_8016B468[i].unk2C) = t * 0.015625f;
    (D_8016B468[i].unk30) = *D_8016B434; D_8016B434++;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */



int func_800A3F24(int a,int b){
int ret;
int start;
int size;
Struct_D_80129040*e;
e=&(((Struct_D_80129040**)&D_80129040)[a])[b];
start=e->unk0;
size=e->unk4-start;
if(size!=0){
ret=func_80122324_func_800A3F24(size);
func_80096730_func_800A3F24(start,ret,size);
}else{
ret=0;
}
return ret;
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800A3F98(void) {
    s32 i;
    D_80122450.unk0 = 0xFF;
    D_80122450.unk2 = 0;
    D_80122450.unk4 = 0;
    D_80122450.unk6 = 0;
    D_80122450.unk8 = 0x140;
    D_80122450.unkA = 0xF0;
    D_80122450.unkC = D_80122450.unkD = D_80122450.unkE = D_80122450.unkF = 0;
    i = 0;
    do {
        D_80122450.unkC = D_80122450.unkD = D_80122450.unkE = D_80122450.unkF = i;
        func_80096450_func_800A3F98(0);
        i += 0x40;
        if (i < 0xC0) continue;
        break;
    } while (1);
    D_80122450.unkC = D_80122450.unkD = D_80122450.unkE = D_80122450.unkF = 0xFF;
    func_80096450_func_800A3F98(0);
    D_80122450.unk0 = 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/fE0E4/func_800A4044.s")

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800A4178(char *arg0, int arg1) {
    if ((*((s32*)((char*)(&((*(Struct_D_8016B468 *)(arg1 * 0x40 + (int)D_8016B468))))))) & 0x8000) {
        if ((*((s32*)((char*)(&((*(Struct_D_8016B468 *)(arg1 * 0x40 + (int)D_8016B468))))))) & 1) {
            (*((f32*)((char*)(arg0)+0x18))) += (*((f32*)((char*)(&((*(Struct_D_8016B468 *)(arg1 * 0x40 + (int)D_8016B468))))+0x4)));
            (*((f32*)((char*)(arg0)+0x100))) += (D_8016B468[arg1].unk8);
            (*((f32*)((char*)(arg0)+0x20))) += (D_8016B468[arg1].unkC);
            if (!((*((s32*)((char*)(&((*(Struct_D_8016B468 *)(arg1 * 0x40 + (int)D_8016B468))))))) & 2)) {
                (*((s32*)((char*)(&((*(Struct_D_8016B468 *)(arg1 * 0x40 + (int)D_8016B468))))))) &= 0xFFFF7FFF;
            }
        } else {
            (*((f32*)((char*)(arg0)+0x18))) = (*((f32*)((char*)(&((*(Struct_D_8016B468 *)(arg1 * 0x40 + (int)D_8016B468))))+0x4)));
            (*((f32*)((char*)(arg0)+0x100))) = (*((f32*)((char*)(&((*(Struct_D_8016B468 *)(arg1 * 0x40 + (int)D_8016B468))))+0x8)));
            (*((f32*)((char*)(arg0)+0x20))) = (*((f32*)((char*)(&((*(Struct_D_8016B468 *)(arg1 * 0x40 + (int)D_8016B468))))+0xC)));
            (*((s32*)((char*)(&((*(Struct_D_8016B468 *)(arg1 * 0x40 + (int)D_8016B468))))))) &= 0xFFFF7FFF;
        }
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800A4258(char *arg0, int arg1) {
    if ((*((s32*)((char*)(((Struct_D_8016B468 *)(arg1 * 0x40 + (char *)D_8016B468)))+0x10))) & 0x8000) {
        if ((*((s32*)((char*)(((Struct_D_8016B468 *)(arg1 * 0x40 + (char *)D_8016B468)))+0x10))) & 1) {
            (*((f32*)((char*)(arg0)+0x24))) += (*((f32*)((char*)(((Struct_D_8016B468 *)(arg1 * 0x40 + (char *)D_8016B468)))+0x14)));
            (*((f32*)((char*)(arg0)+0x28))) += (D_8016B468[arg1].unk18);
            (*((f32*)((char*)(arg0)+0x2C))) += (D_8016B468[arg1].unk1C);
            if (!((*((s32*)((char*)(((Struct_D_8016B468 *)(arg1 * 0x40 + (char *)D_8016B468)))+0x10))) & 2)) {
                (*((s32*)((char*)(((Struct_D_8016B468 *)(arg1 * 0x40 + (char *)D_8016B468)))+0x10))) &= ~0x8000;
            }
        } else {
            (*((f32*)((char*)(arg0)+0x24))) = (*((f32*)((char*)(((Struct_D_8016B468 *)(arg1 * 0x40 + (char *)D_8016B468)))+0x14)));
            (*((f32*)((char*)(arg0)+0x28))) = (*((f32*)((char*)(((Struct_D_8016B468 *)(arg1 * 0x40 + (char *)D_8016B468)))+0x18)));
            (*((f32*)((char*)(arg0)+0x2C))) = (*((f32*)((char*)(((Struct_D_8016B468 *)(arg1 * 0x40 + (char *)D_8016B468)))+0x1C)));
            (*((s32*)((char*)(((Struct_D_8016B468 *)(arg1 * 0x40 + (char *)D_8016B468)))+0x10))) &= ~0x8000;
        }
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800A4338(char *arg0, int arg1) {
    int x;
    int y;
    int z;
    if ((*((s32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x20))) != 0) {
        (*((s32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x20)))--;
        (*((f32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x34))) += (*((f32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x24)));
        x = (*((f32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x34)));
        (*((f32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x38))) += (*((f32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x28)));
        y = (*((f32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x38)));
        (*((f32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x3C))) += (*((f32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x2C)));
        z = (*((f32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x3C)));
        func_8011C920_func_800A4338((*((s32*)((char*)(arg0)+0xC))), (*((s32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x30))), x, y, z);
    }
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int func_800A4400(u8 a, int b) {
    int t = a + b;
    int r = t;
    if (b >= 0) {
        if (t >= 0x100) {
            r = 0xFF;
        }
    } else if (t < 0) {
        r = 0;
    }
    return r & 0xFF;
}
