#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 func_801021C0_func_801115E0();
void func_80107D70_func_801115E0(char*);
void func_80107DA0_func_801115E0(char*,char**);
s32 func_801021C0_func_8011168C();
void func_80107D70_func_8011168C(char*);
void func_80107DA0_func_8011168C(char*,char**);
s32 func_801021C0_func_80111820();
void func_80107D70_func_80111820(char*);
void func_80107DA0_func_80111820(char*,char**);
void func_80115780_func_80111820(u8*, u8*, s32);
void func_80107DA0_func_801118AC(char*,char**);
void func_80111920_func_801119F4(char*,Struct_D_8012ACC4*,s32);
void func_80111974_func_801119F4(char*,s32);
void func_80107D70_func_80111B5C(char*);
void func_80107DA0_func_80111B5C(char*,char**);
void func_801116FC_func_80111B5C(void*,s16*,s32);
void func_801133E0_func_80111B5C(void*,char*,s32,s32);
void func_80115E20_func_80111B5C(s32,char*,s16);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */





void func_801115E0(Struct_D_8012C3C4*a0,short a1){
Struct_D_801224CC*s0;
Struct_D_801224CC*s1;
Struct_D_8012C3C4 v;
(v.unk0)=func_801021C0_func_801115E0(1);
s0=(*((Struct_D_801224CC**)((char*)(a0)+0x8)));
while(s0!=0){
s1=(*((Struct_D_801224CC**)((char*)(s0))));
if(a1==(*((s16*)((char*)(s0)+0xC)))){
if(s1!=0)(*((s32*)((char*)(s1)+0x8)))+=(*((s32*)((char*)(s0)+0x8)));
func_80107D70_func_801115E0(s0);
func_80107DA0_func_801115E0(s0,a0);
}
s0=s1;
}
func_801021C0_func_801115E0((v.unk0));
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */





void func_8011168C(char *a0) {
    char *node;
    char *next;
    int saved;
    saved = func_801021C0_func_8011168C(1);
    node = (*((char**)((char*)(a0)+0x8)));
    while (node != 0) {
        next = (*((char**)((char*)(node))));
        func_80107D70_func_8011168C(node);
        func_80107DA0_func_8011168C(node, a0);
        node = next;
    }
    func_801021C0_func_8011168C(saved);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f7C1E0/func_801116FC.s")

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






int func_80111820(char *a0, short *a1) {
    char *s0; int ret; int v;
    v = func_801021C0_func_80111820(1);
    s0 = (char *)(*((void**)((char*)(a0)+0x8)));
    if (s0 != 0) {
        func_80107D70_func_80111820(s0);
        func_80115780_func_80111820(((char*)((char*)(s0)+0xC)), a1, 0x10);
        func_80107DA0_func_80111820(s0, a0);
        ret = (*((s32*)((char*)(s0)+0x8)));
    } else {
        *a1 = -1;
        ret = 0;
    }
    func_801021C0_func_80111820(v);
    return ret;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_801118AC(char *arg0, char *arg1, int arg2) {
    int i;
    (*((s32*)((char*)(arg0)+0x10))) = 0;
    (*((s32*)((char*)(arg0)+0x8))) = 0;
    (*((s32*)((char*)(arg0)+0xC))) = 0;
    (*((s32*)((char*)(arg0)))) = 0;
    (*((s32*)((char*)(arg0)+0x4))) = 0;
    for (i = 0; i < arg2; i++) {
        func_80107DA0_func_801118AC(((char*)arg1 + (i) * 28), arg0);
    }
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_80111920(char *arg0, Struct_D_8012ACC4 *arg1, int arg2) {
    (*((Struct_D_8012ACC4**)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(arg0)+0x60))))+(arg2)*16))))) = arg1;
    (*((u8*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(arg0)+0x60))))+(arg2)*16))+0x7))) = (*((u8*)((char*)(arg1)+0x1)));
    (*((u8*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(arg0)+0x60))))+(arg2)*16))+0x9))) = (*((u8*)((char*)(arg1))));
    (*((u8*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(arg0)+0x60))))+(arg2)*16))+0x8))) = (*((u8*)((char*)(arg1)+0x2)));
    (*((s16*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(arg0)+0x60))))+(arg2)*16))+0x4))) = (*((s16*)((char*)(arg1)+0xC)));
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_80111974(char *a, int i) {
    (*((u8*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(a)+0x60))))+(i)*16))+0x6))) = 0;
    (*((u8*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(a)+0x60))))+(i)*16))+0xA))) = 0;
    (*((u8*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(a)+0x60))))+(i)*16))+0x7))) = 0x40;
    (*((u8*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(a)+0x60))))+(i)*16))+0x9))) = 0x7f;
    (*((u8*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(a)+0x60))))+(i)*16))+0x8))) = 5;
    (*((u8*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(a)+0x60))))+(i)*16))+0xB))) = 0;
    (*((s16*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(a)+0x60))))+(i)*16))+0x4))) = 0xc8;
    (*((f32*)((char*)(((char*)((*((Struct_D_801224CC**)((char*)(a)+0x60))))+(i)*16))+0xC))) = 1.0f;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void func_801119F4(char *s, char *t) {
    void *v;
    int *p;
    int i;
    p = (int *)t;
    do {
        v = (void *)p[3];
        p++;
    } while (v == 0);
    for (i = 0; i < (*((u8*)((char*)(s)+0x34))); i++) {
        func_80111974_func_801119F4(s, i);
        func_80111920_func_801119F4(s, v, i);
    }
    if ((*((void**)((char*)(t)+0x8))) != 0) {
        func_80111974_func_801119F4(s, i);
        func_80111920_func_801119F4(s, (*((void**)((char*)(t)+0x8))), 9);
    }
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_80111AA8(void) {}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_80111AB0(char*a0,int a1){int t=(*((s32*)((char*)(a0)+0x24)))-a1; if(t>=0) return t; return 1000;}

/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */


typedef struct { char pad[0x20]; u8 *f20; char pad2[0xC]; u8 f30; u8 f31; char pad3[1]; u8 f33; char pad4[2]; u8 f36; } A0_func_80111AD4;
typedef struct { char pad[0x32]; s16 f32; char pad2[0x2C]; u8 *f60; } A1_func_80111AD4;
int func_80111AD4_func_80111AD4(A0_func_80111AD4 *a0, A1_func_80111AD4 *a1) {
    int x;
    int y;
    x = (a0->f36 * a0->f33 * a0->f30) >> 6;
    y = (a0->f20[13] * a1->f60[a0->f31 * 16 + 9] * a1->f32) >> 14;
    x *= y;
    x = (unsigned int)x >> 15;
    return (s16)x;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






void func_80111B5C(char *arg0, char *arg1, int a2) {
    char *sub = (*((char**)((char*)(arg1)+0x10)));
    char local[12];
    char pad[8];
    if ((*((u8*)((char*)(sub)+0x34))) == 0) {
        char *node = (*((char**)((char*)(arg0)+0x50)));
        while (node != 0) {
            char *next = (*((char**)((char*)(node))));
            if ((*((s16*)((char*)(node)+0xC))) == 6 && (*((void**)((char*)(node)+0x10))) == arg1) {
                if (next != 0) {
                    (*((s32*)((char*)(next)+0x8))) += (*((s32*)((char*)(node)+0x8)));
                }
                func_80107D70_func_80111B5C(node);
                func_80107DA0_func_80111B5C(node, ((char*)((char*)(arg0)+0x48)));
            }
            node = next;
        }
    }
    (*((u8*)((char*)(sub)+0x33))) = 0;
    (*((u8*)((char*)(sub)+0x34))) = 3;
    (*((u8*)((char*)(sub)+0x30))) = 0;
    (*((s32*)((char*)(sub)+0x24))) = (*((s32*)((char*)(arg0)+0x1C))) + a2;
    func_80115E20_func_80111B5C((*((void**)((char*)(arg0)+0x14))), arg1, 0);
    func_801133E0_func_80111B5C((*((void**)((char*)(arg0)+0x14))), arg1, 0, a2);
    (*((s16*)((char*)(&(local))))) = 5;
    (*((char**)((char*)(&(local))+0x4))) = arg1;
    func_801116FC_func_80111B5C(((char*)((char*)(arg0)+0x48)), &local, a2);
}
