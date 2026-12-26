typedef struct { char pad[0x10]; void *f10; char pad2[4]; void *f18; char pad3[4]; void *f20; char pad4[4]; void *f28; void *f2C; void *f30; char pad5[4]; void *f38; } S;
extern S D_8020D5D0;
extern void func_8010C710(void *, void *, int);
extern void *func_80104C50(void *);
S *func_80104690(void *a0) {
    S *p;
    p = &D_8020D5D0;
    func_8010C710(a0, p, 0x40);
    if (p->f10) p->f10 = func_80104C50(p->f10);
    if (p->f18) p->f18 = func_80104C50(p->f18);
    if (p->f20) p->f20 = func_80104C50(p->f20);
    if (p->f28) p->f28 = func_80104C50(p->f28);
    if (p->f2C) p->f2C = func_80104C50(p->f2C);
    if (p->f30) p->f30 = func_80104C50(p->f30);
    if (p->f38) p->f38 = func_80104C50(p->f38);
    return p;
}
