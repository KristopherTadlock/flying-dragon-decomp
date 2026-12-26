#include "common.h"

struct Node_func_80111D30 { struct Node_func_80111D30 *next; };
struct Q_func_80111D30 { char pad[0x64]; struct Node_func_80111D30 *head; struct Node_func_80111D30 *tail; struct Node_func_80111D30 *free; };
void func_80111D30(struct Q_func_80111D30 *q, char *p) {
    struct Node_func_80111D30 *prev;
    struct Node_func_80111D30 *cur;
    struct Node_func_80111D30 *node;
    prev = 0;
    cur = q->head;
    node = (struct Node_func_80111D30 *)(p - 4);
    while (cur) {
        if (cur == node) {
            if (prev) {
                prev->next = cur->next;
            } else {
                q->head = cur->next;
            }
            if (cur == q->tail) {
                q->tail = prev;
            }
            cur->next = q->free;
            q->free = cur;
            return;
        }
        prev = cur;
        cur = cur->next;
    }
}

typedef struct { char pad[0x18]; void *f18; char pad2[8]; int f24; char pad3[4]; int f2C; char pad4[0x48-0x30]; char q[0x7C-0x48]; int f7C; void *f80; int f84; } S_func_80111DA0;
typedef struct { char pad[8]; int f8; } T_func_80111DA0;
extern int func_80115C70_func_80111DA0(void *, int *);
extern int func_80115838_func_80111DA0(void *);
extern void func_8011581C_func_80111DA0(void *, int);
extern void func_801116FC_func_80111DA0(void *, void *, int);
typedef struct { short type; char pad[14]; } Msg_func_80111DA0;
void func_80111DA0(S_func_80111DA0 *a3) {
    Msg_func_80111DA0 msg; int sp24; void *a2;
    a2 = a3->f18;
    if (a3->f2C == 1 && a2 != 0) {
        if (func_80115C70_func_80111DA0(a2, &sp24) != 0) {
            if (a3->f84 != 0 && func_80115838_func_80111DA0(a2) + sp24 >= ((T_func_80111DA0 *)a3->f80)->f8) {
                func_8011581C_func_80111DA0(a2, a3->f7C);
                if (a3->f84 != -1) a3->f84 = a3->f84 - 1;
            }
            msg.type = 0;
            func_801116FC_func_80111DA0((char *)a3 + 0x48, &msg, a3->f24 * sp24);
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f7C930/func_80111E7C.s")

typedef struct { char pad[0x20]; unsigned char *unk20; char pad2[0xD]; unsigned char unk31; } A_func_80111EF4;
typedef struct { char pad[0x60]; unsigned char *unk60; } B_func_80111EF4;
unsigned char func_80111EF4(A_func_80111EF4 *a, B_func_80111EF4 *b) {
    int v;
    v = a->unk20[0xC] + b->unk60[a->unk31 * 16 + 7] - 0x40;
    if (v <= 0) {
        v = 0;
    }
    if (v >= 0x7F) {
        v = 0x7F;
    }
    return v;
}

typedef struct Node_func_80111F3C { struct Node_func_80111F3C *next; char pad[0x2D]; unsigned char b31; unsigned char b32; char pad2[2]; unsigned char b35; } Node_func_80111F3C;
typedef struct { char pad[0x64]; Node_func_80111F3C *head; } S_func_80111F3C;
Node_func_80111F3C *func_80111F3C(S_func_80111F3C *s, unsigned char a, unsigned char b) { Node_func_80111F3C *n = s->head; while (n != 0) { if (n->b32 == a && n->b31 == b && n->b35 != 3 && n->b35 != 4) return n; n = n->next; } return 0; }


typedef struct Node_func_80111FB0 { struct Node_func_80111FB0 *next; char pad[0x10]; struct Node_func_80111FB0 *f14; char pad2[0x19]; u8 f31; u8 f32; u8 f33; } Node_func_80111FB0;
typedef struct { char pad[0x64]; Node_func_80111FB0 *f64; Node_func_80111FB0 *f68; Node_func_80111FB0 *f6C; } S_func_80111FB0;
Node_func_80111FB0 *func_80111FB0(S_func_80111FB0 *a0, u8 a1, u8 a2, u8 a3) {
    Node_func_80111FB0 *node = a0->f6C;
    if (node != 0) {
        a0->f6C = node->next;
        node->next = 0;
        if (a0->f64 == 0) {
            a0->f64 = node;
        } else {
            a0->f68->next = node;
        }
        a0->f68 = node;
        node->f31 = a3;
        node->f32 = a1;
        node->f33 = a2;
        node->f14 = node;
    }
    return node;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f7C930/func_80112020.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7C930/func_8011211C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7C930/func_8011293C.s")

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

#pragma GLOBAL_ASM("asm/nonmatchings/f7C930/func_801130D4.s")
