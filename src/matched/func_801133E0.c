typedef short s16;
typedef struct { char pad[8]; void (*fn)(); } Inner;
typedef struct { char pad[0xC]; Inner *fC; char pad2[0xC8]; int fD8; } Mid;
typedef struct { char pad[8]; Mid *f8; } A1;
typedef struct { char pad[0x1C]; int f1C; } A0;
typedef struct { int f0; int f4; s16 f8; char pad[2]; int fC; int f10; } Node;
typedef struct { s16 x; s16 y; } Pair;
Node *func_80107F40(A0 *);
int func_80107E38(A0 *, int);
void func_801133E0(A0 *a0, A1 *a1, Pair a2, int a3) {
    Node *n;
    if (a1->f8 != 0) {
        n = func_80107F40(a0);
        if (n != 0) {
            n->f4 = a0->f1C + a1->f8->fD8;
            n->f8 = 11;
            n->fC = a2.y;
            n->f10 = func_80107E38(a0, a3);
            n->f0 = 0;
            a1->f8->fC->fn(a1->f8->fC, 3, n);
        }
    }
}
