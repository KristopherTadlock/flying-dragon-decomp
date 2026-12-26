int func_801021C0(int);
void func_80107D70(void *);
void func_80107DA0(void *, void *);
void func_80115780(void *, void *, int);
typedef struct { char pad[8]; void *f8; } A0;
typedef struct { char pad[8]; int f8; char data[16]; } Node;
int func_80111820(A0 *a0, short *a1) {
    Node *s0; int ret; int v;
    v = func_801021C0(1);
    s0 = (Node *)a0->f8;
    if (s0 != 0) {
        func_80107D70(s0);
        func_80115780(s0->data, a1, 0x10);
        func_80107DA0(s0, a0);
        ret = s0->f8;
    } else {
        *a1 = -1;
        ret = 0;
    }
    func_801021C0(v);
    return ret;
}
