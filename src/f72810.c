#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f72810/func_80107C10.s")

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


extern s32 D_801342F0_func_80107DC4;
void func_8010EF90_func_80107DC4(s32);
void func_80107DC4(s32 arg0) {
    if (D_801342F0_func_80107DC4 != 0) {
        func_8010EF90_func_80107DC4(arg0);
        D_801342F0_func_80107DC4 = 0;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f72810/func_80107DFC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f72810/func_80107E38.s")

void func_80107D70_func_80107E90(int); void func_80107DA0_func_80107E90(int,int);
void func_80107E90(int a0,int a1){
func_80107D70_func_80107E90(a1);
func_80107DA0_func_80107E90(a1,a0+0x14);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f72810/func_80107EC8.s")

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

void func_80107F70(void) {}

#pragma GLOBAL_ASM("asm/nonmatchings/f72810/func_80107F78.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f72810/func_80108210.s")


int func_80108510(void) {
    return *(volatile u32 *)0xA4500004;
}
