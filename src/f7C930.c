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
