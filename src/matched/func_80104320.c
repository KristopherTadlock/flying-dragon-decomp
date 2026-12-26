typedef struct Node { struct Node *next; int pri; struct Node *q; char pad[4]; unsigned short state; } Node;
extern Node D_80134318;
extern Node *D_80134320;
int func_8010B2F0(void);
void func_8010BA9C(Node *, Node *);
Node *func_8010BAE4(Node *);
void func_8010BAF4(void);
void func_8010B99C(Node *);
void func_8010B310(int);
void func_80104320(Node *t) {
    register int s;
    s = func_8010B2F0();
    switch (t->state) {
    case 8:
        t->state = 2;
        func_8010BA9C(&D_80134318, t);
        break;
    case 1:
        if (t->q == 0 || t->q == &D_80134318) {
            t->state = 2;
            func_8010BA9C(&D_80134318, t);
        } else {
            t->state = 8;
            func_8010BA9C(t->q, t);
            func_8010BA9C(&D_80134318, func_8010BAE4(t->q));
        }
        break;
    }
    if (D_80134320 == 0) {
        func_8010BAF4();
    } else if (D_80134320->pri < D_80134318.next->pri) {
        D_80134320->state = 2;
        func_8010B99C(&D_80134318);
    }
    func_8010B310(s);
}
