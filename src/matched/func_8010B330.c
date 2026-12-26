typedef struct N { struct N *next; } N;
void func_8010B330(N *h, N *n) {
    register N *p = h;
    register N *q = p->next;
    while (q != 0) {
        if (q == n) {
            p->next = n->next;
            return;
        }
        p = q;
        q = p->next;
    }
}
