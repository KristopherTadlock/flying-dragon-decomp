typedef struct { char pad[4]; int f4; int f8; int fC; int f10; char pad2[4]; int f18; int f1C; char pad3[0x18]; int f38; int f3C; } S;
S *func_80104690(S *);
void func_8010B270(S *, int);
void func_8010C6F0(int);
int func_8010CA20(int);
int func_8010CA60(int, int, void *, int);
int func_8010CAF0(void);
void func_801047AC(S *s) {
    S *q;
    q = func_80104690(s);
    if (q->f4 & 1) {
        q->f18 = q->f38;
        q->f1C = q->f3C;
        s->f4 &= ~1;
        if (q->f4 & 4) {
            q->f10 = *(int *)((s->f38 + 0xBFC) | 0xA0000000);
        }
    }
    func_8010B270(q, 0x40);
    func_8010C6F0(0x2B00);
    while (func_8010CA20(0x4001000) == -1) {
    }
    while (func_8010CA60(1, 0x4000FC0, q, 0x40) == -1) {
    }
    while (func_8010CAF0() != 0) {
    }
    while (func_8010CA60(1, 0x4001000, (void *)q->f8, q->fC) == -1) {
    }
}
