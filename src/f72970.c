#include "types.h"
#include "structs.h"
#include "globals.h"

typedef struct Node_func_80107D70 { struct Node_func_80107D70 *unk0; struct Node_func_80107D70 *unk4; } Node_func_80107D70;
void func_80107D70(Node_func_80107D70 *arg0) {
    if (arg0->unk0 != 0) {
        arg0->unk0->unk4 = arg0->unk4;
    }
    if (arg0->unk4 != 0) {
        arg0->unk4->unk0 = arg0->unk0;
    }
}

struct Node_func_80107DA0 { struct Node_func_80107DA0 *unk0; struct Node_func_80107DA0 *unk4; };
void func_80107DA0(struct Node_func_80107DA0 *arg0, struct Node_func_80107DA0 **arg1) {
    arg0->unk0 = *arg1;
    arg0->unk4 = (struct Node_func_80107DA0 *) arg1;
    if (*arg1 != 0) {
        (*arg1)->unk4 = arg0;
    }
    *arg1 = arg0;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_8010EF90_func_80107DC4(s32);
void func_80107DC4(s32 arg0) {
    if (D_801342F0 != 0) {
        func_8010EF90_func_80107DC4(arg0);
        D_801342F0 = 0;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_80108210_func_80107DFC();
void func_80107DFC(s32 *arg0, s32 *arg1) {
    if (D_801342F0 == 0) {
        D_801342F0 = arg0;
        func_80108210_func_80107DFC(arg0, arg1);
    }
}
void func_80107E30(void) {}

struct A0_func_80107E38 { char pad[0x44]; int unk44; };
extern double D_80136EE0_func_80107E38;
int func_80107E38(struct A0_func_80107E38 *arg0, int arg1) {
    float f;
    f = ((float) arg1 * (float) arg0->unk44) / D_80136EE0_func_80107E38 + 0.5;
    return (int) f & ~0xF;
}

void func_80107D70_func_80107E90(int); void func_80107DA0_func_80107E90(int,int);
void func_80107E90(int a0,int a1){
func_80107D70_func_80107E90(a1);
func_80107DA0_func_80107E90(a1,a0+0x14);
}

      

void func_80107D70_func_80107EC8(); void func_80107DA0_func_80107EC8();
typedef struct { char pad[4]; char q[4]; char pad2[0x14-8]; void *f14; } S_func_80107EC8;
void func_80107EC8(S_func_80107EC8 *a0) {
    void *node;
    node = a0->f14;
    while (node != 0) {
        func_80107D70_func_80107EC8(node);
        func_80107DA0_func_80107EC8(node, a0->q);
        node = a0->f14;
    }
}

struct Node_func_80107F28 { struct Node_func_80107F28 *next; };
struct Head_func_80107F28 { char pad[0x2C]; struct Node_func_80107F28 *next; };
extern struct Head_func_80107F28 *D_801342F0_func_80107F28;
void func_80107F28(struct Node_func_80107F28 *a0) {
    struct Head_func_80107F28 *head = D_801342F0_func_80107F28;
    a0->next = head->next;
    head->next = a0;
}

struct Node_func_80107F40 { struct Node_func_80107F40 *next; };
struct Head_func_80107F40 { char pad[0x2C]; struct Node_func_80107F40 *next; };
extern struct Head_func_80107F40 *D_801342F0_func_80107F40;
struct Node_func_80107F40 *func_80107F40(void) {
    struct Head_func_80107F40 *head = D_801342F0_func_80107F40;
    struct Node_func_80107F40 *ret = 0;
    struct Node_func_80107F40 *n = head->next;
    if (n != 0) {
        ret = n;
        head->next = n->next;
        n->next = 0;
    }
    return ret;
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_80107F70(void) {}

#pragma GLOBAL_ASM("asm/nonmatchings/f72970/func_80107F78.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f72970/func_80108210.s")


int func_80108510(void) {
    return *(volatile u32 *)0xA4500004;
}
