#include "types.h"
#include "structs.h"
#include "globals.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f7CD1C/func_8011211C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7CD1C/func_8011293C.s")

typedef struct Node_func_80112F60 {
    struct Node_func_80112F60 *next;
    char pad4[4];
    int f8;
    short fC;
    char padE[2];
    void *f10;
    void *f14;
} Node_func_80112F60;
typedef struct {
    char pad[0x37];
    unsigned char f37;
} Obj_func_80112F60;
typedef struct {
    char pad[0x48];
    char f48[8];
    Node_func_80112F60 *f50;
    char pad54[0x24];
    void (*f78)(void *);
} Main_func_80112F60;
void func_80107D70_func_80112F60(Node_func_80112F60 *);
void func_80107DA0_func_80112F60(Node_func_80112F60 *, void *);
void func_80112F60(Main_func_80112F60 *a0, Obj_func_80112F60 *a1)
{
    Node_func_80112F60 *n;
    Node_func_80112F60 *next;
    short type;
    for (n = a0->f50; n != 0; n = next) {
        type = n->fC;
        next = n->next;
        if ((type == 0x16 || type == 0x17) && a1 == n->f10) {
            a0->f78(n->f14);
            func_80107D70_func_80112F60(n);
            if (next != 0)
                next->f8 += n->f8;
            func_80107DA0_func_80112F60(n, &a0->f48);
            if (type == 0x16)
                a1->f37 &= 0xFE;
            else
                a1->f37 &= 0xFD;
            if (a1->f37 == 0)
                return;
        }
    }
}


struct Elem_func_80113064 { int unk0; char pad[0xC]; };
struct A0_func_80113064 { char pad[0x34]; u8 unk34; char pad2[0x2B]; struct Elem_func_80113064 *unk60; };
extern void func_80111974_func_80113064(struct A0_func_80113064 *, int);
void func_80113064(struct A0_func_80113064 *arg0) {
    int i;
    for (i = 0; i < arg0->unk34; i++) {
        arg0->unk60[i].unk0 = 0;
        func_80111974_func_80113064(arg0, i);
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void *func_80107BB0(int, int, int, int, int);
void func_80113064_func_801130D4(char *);
void func_801118AC(char *, void *, int);
void func_8011293C(void);
void func_80113260(int, char *);
void func_801130D4(char *arg0, char *arg1) {
    char pad[16]; int temp;
    void *p;
    int i;
    temp = (*((s32*)((char*)(arg1)+0xC)));
    (*((s32*)((char*)(arg0)+0x20))) = 0;
    (*((s32*)((char*)(arg0)+0x18))) = 0;
    (*((s32*)((char*)(arg0)+0x14))) = (*((s32*)&D_801342F0));
    (*((s16*)((char*)(arg0)+0x30))) = 0xFF;
    (*((s32*)((char*)(arg0)+0x24))) = 0x1E8;
    (*((s32*)((char*)(arg0)+0x28))) = 0;
    (*((s32*)((char*)(arg0)+0x2C))) = 0;
    (*((s16*)((char*)(arg0)+0x32))) = 0x7FFF;
    (*((u8*)((char*)(arg0)+0x35))) = (*((u8*)((char*)(arg1)+0x9)));
    (*((s32*)((char*)(arg0)+0x5C))) = 0x3E80;
    (*((s32*)((char*)(arg0)+0x1C))) = 0;
    (*((s32*)((char*)(arg0)+0x70))) = (*((s32*)((char*)(arg1)+0x10)));
    (*((s32*)((char*)(arg0)+0x74))) = (*((s32*)((char*)(arg1)+0x14)));
    (*((s32*)((char*)(arg0)+0x78))) = (*((s32*)((char*)(arg1)+0x18)));
    (*((s32*)((char*)(arg0)+0x7C))) = 0;
    (*((s32*)((char*)(arg0)+0x80))) = 0;
    (*((s32*)((char*)(arg0)+0x84))) = 0;
    (*((s16*)((char*)(arg0)+0x38))) = 9;
    (*((u8*)((char*)(arg0)+0x34))) = (*((u8*)((char*)(arg1)+0x8)));
    (*((s32*)((char*)(arg0)+0x60))) = (int)func_80107BB0(0, 0, temp, (*((u8*)((char*)(arg1)+0x8))), 0x10);
    func_80113064_func_801130D4(arg0);
    p = func_80107BB0(0, 0, temp, (*((s32*)((char*)(arg1)))), 0x38);
    (*((void**)((char*)(arg0)+0x6C))) = 0;
    i = 0;
    if ((*((s32*)((char*)(arg1)))) > 0) {
        void *q = p;
        do {
            i++;
            *(void **)q = (*((void**)((char*)(arg0)+0x6C)));
            (*((void**)((char*)(arg0)+0x6C))) = q;
            q = (char *)q + 0x38;
        } while (i < (*((s32*)((char*)(arg1)))));
    }
    (*((s32*)((char*)(arg0)+0x64))) = 0;
    (*((s32*)((char*)(arg0)+0x68))) = 0;
    func_801118AC(((char*)((char*)(arg0)+0x48)), func_80107BB0(0, 0, temp, (*((s32*)((char*)(arg1)+0x4))), 0x1C), (*((s32*)((char*)(arg1)+0x4))));
    (*((s32*)((char*)(arg0)))) = 0;
    (*((void**)((char*)(arg0)+0x8))) = (void *)func_8011293C;
    (*((void**)((char*)(arg0)+0x4))) = arg0;
    func_80113260((*((s32*)&D_801342F0)), arg0);
}
