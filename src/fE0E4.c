#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

extern void func_800AC384_func_800A34E4(int);
void func_800A34E4(void) {
    func_800AC384_func_800A34E4(D_8016B438);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

int func_800A3508(void) {
    return ((s32 (**)())&D_80129060)[D_8016B438]();
}

#pragma GLOBAL_ASM("asm/nonmatchings/fE0E4/func_800A3540.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fE0E4/func_800A3A24.s")


typedef struct { char pad[0x20]; int x20; float x24; float x28; float x2C; int x30; char pad2[0xC]; } S_func_800A3E44;
extern unsigned short *D_8016B434_func_800A3E44; extern int D_8016B438_func_800A3E44; extern S_func_800A3E44 *D_8016B468_func_800A3E44;

void func_800A3E44(void) {
    int i; short t;
    i = D_8016B438_func_800A3E44 >> 6;
    D_8016B468_func_800A3E44[i].x20 = *D_8016B434_func_800A3E44; D_8016B434_func_800A3E44++;
    t = *D_8016B434_func_800A3E44; D_8016B434_func_800A3E44++; D_8016B468_func_800A3E44[i].x24 = t * 0.015625f;
    t = *D_8016B434_func_800A3E44; D_8016B434_func_800A3E44++; D_8016B468_func_800A3E44[i].x28 = t * 0.015625f;
    t = *D_8016B434_func_800A3E44; D_8016B434_func_800A3E44++; D_8016B468_func_800A3E44[i].x2C = t * 0.015625f;
    D_8016B468_func_800A3E44[i].x30 = *D_8016B434_func_800A3E44; D_8016B434_func_800A3E44++;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

int func_80122324();
void func_80096730();
int func_800A3F24(int a,int b){
int ret;
int start;
int size;
Struct_D_80129040*e;
e=&(((Struct_D_80129040**)&D_80129040)[a])[b];
start=e->unk0;
size=e->unk4-start;
if(size!=0){
ret=func_80122324(size);
func_80096730(start,ret,size);
}else{
ret=0;
}
return ret;
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_80096450_func_800A3F98(s32);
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

struct Elem_func_800A4178 { int flags; float unk4; float unk8; float unkC; char pad[0x30]; };
struct Arg_func_800A4178 { char pad[0x18]; float unk18; char pad2[0x4]; float unk20; char pad3[0xDC]; float unk100; };
extern struct Elem_func_800A4178 *D_8016B468_func_800A4178;
void func_800A4178(struct Arg_func_800A4178 *arg0, int arg1) {
    if ((*(struct Elem_func_800A4178 *)(arg1 * 0x40 + (int)D_8016B468_func_800A4178)).flags & 0x8000) {
        if ((*(struct Elem_func_800A4178 *)(arg1 * 0x40 + (int)D_8016B468_func_800A4178)).flags & 1) {
            arg0->unk18 += (*(struct Elem_func_800A4178 *)(arg1 * 0x40 + (int)D_8016B468_func_800A4178)).unk4;
            arg0->unk100 += D_8016B468_func_800A4178[arg1].unk8;
            arg0->unk20 += D_8016B468_func_800A4178[arg1].unkC;
            if (!((*(struct Elem_func_800A4178 *)(arg1 * 0x40 + (int)D_8016B468_func_800A4178)).flags & 2)) {
                (*(struct Elem_func_800A4178 *)(arg1 * 0x40 + (int)D_8016B468_func_800A4178)).flags &= 0xFFFF7FFF;
            }
        } else {
            arg0->unk18 = (*(struct Elem_func_800A4178 *)(arg1 * 0x40 + (int)D_8016B468_func_800A4178)).unk4;
            arg0->unk100 = (*(struct Elem_func_800A4178 *)(arg1 * 0x40 + (int)D_8016B468_func_800A4178)).unk8;
            arg0->unk20 = (*(struct Elem_func_800A4178 *)(arg1 * 0x40 + (int)D_8016B468_func_800A4178)).unkC;
            (*(struct Elem_func_800A4178 *)(arg1 * 0x40 + (int)D_8016B468_func_800A4178)).flags &= 0xFFFF7FFF;
        }
    }
}

typedef struct { char pad[0x10]; int unk10; float unk14; float unk18; float unk1C; char pad2[0x40-0x20]; } S_func_800A4258;
typedef struct { char pad[0x24]; float unk24; float unk28; float unk2C; } T_func_800A4258;
extern S_func_800A4258 *D_8016B468_func_800A4258;
void func_800A4258(T_func_800A4258 *arg0, int arg1) {
    if (((S_func_800A4258 *)(arg1 * 0x40 + (char *)D_8016B468_func_800A4258))->unk10 & 0x8000) {
        if (((S_func_800A4258 *)(arg1 * 0x40 + (char *)D_8016B468_func_800A4258))->unk10 & 1) {
            arg0->unk24 += ((S_func_800A4258 *)(arg1 * 0x40 + (char *)D_8016B468_func_800A4258))->unk14;
            arg0->unk28 += D_8016B468_func_800A4258[arg1].unk18;
            arg0->unk2C += D_8016B468_func_800A4258[arg1].unk1C;
            if (!(((S_func_800A4258 *)(arg1 * 0x40 + (char *)D_8016B468_func_800A4258))->unk10 & 2)) {
                ((S_func_800A4258 *)(arg1 * 0x40 + (char *)D_8016B468_func_800A4258))->unk10 &= ~0x8000;
            }
        } else {
            arg0->unk24 = ((S_func_800A4258 *)(arg1 * 0x40 + (char *)D_8016B468_func_800A4258))->unk14;
            arg0->unk28 = ((S_func_800A4258 *)(arg1 * 0x40 + (char *)D_8016B468_func_800A4258))->unk18;
            arg0->unk2C = ((S_func_800A4258 *)(arg1 * 0x40 + (char *)D_8016B468_func_800A4258))->unk1C;
            ((S_func_800A4258 *)(arg1 * 0x40 + (char *)D_8016B468_func_800A4258))->unk10 &= ~0x8000;
        }
    }
}


typedef struct { char pad[0xC]; int unkC; } A_func_800A4338;
typedef struct { char pad[0x20]; int unk20; float unk24; float unk28; float unk2C; int unk30; float unk34; float unk38; float unk3C; } S_func_800A4338;
extern S_func_800A4338 *D_8016B468_func_800A4338;
void func_8011C920();
void func_800A4338(A_func_800A4338 *arg0, int arg1) {
    int x;
    int y;
    int z;
    if ((*(S_func_800A4338*)(arg1 * 64 + (int)D_8016B468_func_800A4338)).unk20 != 0) {
        (*(S_func_800A4338*)(arg1 * 64 + (int)D_8016B468_func_800A4338)).unk20--;
        (*(S_func_800A4338*)(arg1 * 64 + (int)D_8016B468_func_800A4338)).unk34 += (*(S_func_800A4338*)(arg1 * 64 + (int)D_8016B468_func_800A4338)).unk24;
        x = (*(S_func_800A4338*)(arg1 * 64 + (int)D_8016B468_func_800A4338)).unk34;
        (*(S_func_800A4338*)(arg1 * 64 + (int)D_8016B468_func_800A4338)).unk38 += (*(S_func_800A4338*)(arg1 * 64 + (int)D_8016B468_func_800A4338)).unk28;
        y = (*(S_func_800A4338*)(arg1 * 64 + (int)D_8016B468_func_800A4338)).unk38;
        (*(S_func_800A4338*)(arg1 * 64 + (int)D_8016B468_func_800A4338)).unk3C += (*(S_func_800A4338*)(arg1 * 64 + (int)D_8016B468_func_800A4338)).unk2C;
        z = (*(S_func_800A4338*)(arg1 * 64 + (int)D_8016B468_func_800A4338)).unk3C;
        func_8011C920(arg0->unkC, (*(S_func_800A4338*)(arg1 * 64 + (int)D_8016B468_func_800A4338)).unk30, x, y, z);
    }
}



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
