#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f5F90/func_8009B390.s")

int func_8009B568(int arg0) {
    return arg0 + 4;
}

void *func_8009B570(void *a0) { return (char *)a0 + 0x3C; }

#pragma GLOBAL_ASM("asm/nonmatchings/f5F90/func_8009B578.s")

typedef struct B_func_8009B634 B_func_8009B634;
typedef struct { char pad[0x668]; B_func_8009B634 *unk668; } A_func_8009B634;
struct B_func_8009B634 { int unk0; int unk4; };
extern int func_801021C0_func_8009B634(int);
int func_8009B634(A_func_8009B634 *a0, B_func_8009B634 *a1, int a2) {
    int x;
    x = func_801021C0_func_8009B634(1);
    a1->unk4 = a2;
    a1->unk0 = (int)a0->unk668;
    a0->unk668 = a1;
    return func_801021C0_func_8009B634(x);
}

struct Node_func_8009B684 { struct Node_func_8009B684 *next; };
struct S_func_8009B684 { char pad[0x668]; struct Node_func_8009B684 *head; };
int func_801021C0_func_8009B684();
void func_8009B684(struct S_func_8009B684 *arg0, struct Node_func_8009B684 *arg1) {
    struct Node_func_8009B684 *cur;
    struct Node_func_8009B684 *prev;
    int v;
    cur = arg0->head;
    prev = 0;
    v = func_801021C0_func_8009B684(1);
    while (cur != 0) {
        if (cur == arg1) {
            if (prev != 0) {
                prev->next = arg1->next;
            } else {
                arg0->head = arg1->next;
            }
            break;
        }
        prev = cur;
        cur = cur->next;
    }
    func_801021C0_func_8009B684(v);
}



typedef struct Node_func_8009B70C { struct Node_func_8009B70C *next; void *unk4; } Node_func_8009B70C;
typedef struct { char pad[0x668]; Node_func_8009B70C *unk668; } S_func_8009B70C;
void func_80104470_func_8009B70C(void*, int, int);
void func_8009B70C(S_func_8009B70C *a0, int a1) {
    Node_func_8009B70C *s0;
    s0 = a0->unk668;
    while (s0 != 0) {
        func_80104470_func_8009B70C(s0->unk4, a1, 0);
        s0 = s0->next;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f5F90/func_8009B75C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5F90/func_8009B8E0.s")

struct A_func_8009BA34_func_8009BA34 { char pad[0xC]; int unkC; };
struct L_func_8009BA34_func_8009BA34 { int unk0; int unk4; };
int func_801049D0();
int func_80104A10();
void func_8009B634_func_8009BA34(char *, struct L_func_8009BA34_func_8009BA34 *, char *);
void func_80102070_func_8009BA34(char *, int *, int);
void func_8009B684_func_8009BA34(char *, struct L_func_8009BA34_func_8009BA34 *);
void func_8009BA34(char *arg0, struct A_func_8009BA34_func_8009BA34 *arg1) {
    int sp44;
    struct L_func_8009BA34_func_8009BA34 sp3C;
    int x;
    sp44 = 0;
    x = arg1->unkC;
    while (func_801049D0() == x || func_80104A10() == x) {
        func_8009B634_func_8009BA34(arg0, &sp3C, arg0 + 0x11C);
        func_80102070_func_8009BA34(arg0 + 0x11C, &sp44, 1);
        func_8009B684_func_8009BA34(arg0, &sp3C);
    }
}


extern char D_801405F4_func_8009BAEC;
extern s8 D_801295B0_func_8009BAEC;
void func_801040F0_func_8009BAEC();
void func_8009BAEC(int arg0) {
    if (arg0 == 0) {
        arg0 = 2;
    }
    func_801040F0_func_8009BAEC(&D_801405F4_func_8009BAEC, 0x29A, arg0);
    D_801295B0_func_8009BAEC = arg0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f5F90/func_8009BB2C.s")
