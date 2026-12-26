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
