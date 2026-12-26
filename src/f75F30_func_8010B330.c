#include "common.h"

typedef struct N_func_8010B330 { struct N_func_8010B330 *next; } N_func_8010B330;
void func_8010B330(N_func_8010B330 *h, N_func_8010B330 *n) {
    register N_func_8010B330 *p = h;
    register N_func_8010B330 *q = p->next;
    while (q != 0) {
        if (q == n) {
            p->next = n->next;
            return;
        }
        p = q;
        q = p->next;
    }
}
