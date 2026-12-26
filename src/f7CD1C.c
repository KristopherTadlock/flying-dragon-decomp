#include "common.h"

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

#pragma GLOBAL_ASM("asm/nonmatchings/f7CD1C/func_801130D4.s")
