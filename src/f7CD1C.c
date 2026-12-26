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



typedef struct {
    int f0;
    void *f4;
    void *f8;
    char pad[4];
    int f10;
    int f14;
    int f18;
    int f1C;
    int f20;
    int f24;
    int f28;
    int f2C;
    s16 f30;
    s16 f32;
    u8 f34;
    u8 f35;
    char pad2[2];
    s16 f38;
    char pad3[0xE];
    char f48[0x14];
    int f5C;
    int f60;
    int f64;
    int f68;
    void *f6C;
    int f70;
    int f74;
    int f78;
    int f7C;
    int f80;
    int f84;
} A_func_801130D4;
typedef struct {
    int f0;
    int f4;
    u8 f8;
    u8 f9;
    char pad[2];
    int fC;
    int f10;
    int f14;
    int f18;
} B_func_801130D4;
extern int D_801342F0_func_801130D4;
void *func_80107BB0(int, int, int, int, int);
void func_80113064_func_801130D4(A_func_801130D4 *);
void func_801118AC(char *, void *, int);
void func_8011293C(void);
void func_80113260_func_801130D4(int, A_func_801130D4 *);
void func_801130D4(A_func_801130D4 *arg0, B_func_801130D4 *arg1) {
    char pad[16]; int temp;
    void *p;
    int i;
    temp = arg1->fC;
    arg0->f20 = 0;
    arg0->f18 = 0;
    arg0->f14 = D_801342F0_func_801130D4;
    arg0->f30 = 0xFF;
    arg0->f24 = 0x1E8;
    arg0->f28 = 0;
    arg0->f2C = 0;
    arg0->f32 = 0x7FFF;
    arg0->f35 = arg1->f9;
    arg0->f5C = 0x3E80;
    arg0->f1C = 0;
    arg0->f70 = arg1->f10;
    arg0->f74 = arg1->f14;
    arg0->f78 = arg1->f18;
    arg0->f7C = 0;
    arg0->f80 = 0;
    arg0->f84 = 0;
    arg0->f38 = 9;
    arg0->f34 = arg1->f8;
    arg0->f60 = (int)func_80107BB0(0, 0, temp, arg1->f8, 0x10);
    func_80113064_func_801130D4(arg0);
    p = func_80107BB0(0, 0, temp, arg1->f0, 0x38);
    arg0->f6C = 0;
    i = 0;
    if (arg1->f0 > 0) {
        void *q = p;
        do {
            i++;
            *(void **)q = arg0->f6C;
            arg0->f6C = q;
            q = (char *)q + 0x38;
        } while (i < arg1->f0);
    }
    arg0->f64 = 0;
    arg0->f68 = 0;
    func_801118AC(arg0->f48, func_80107BB0(0, 0, temp, arg1->f4, 0x1C), arg1->f4);
    arg0->f0 = 0;
    arg0->f8 = (void *)func_8011293C;
    arg0->f4 = arg0;
    func_80113260_func_801130D4(D_801342F0_func_801130D4, arg0);
}
