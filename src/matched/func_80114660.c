int func_8010B2F0(void);
void func_8010B310(int);
void func_8010B99C(void *);
extern struct S { char pad[0x10]; short f; } *D_80134320;
extern int D_80134318;
void func_80114660(void) {
    register int s;
    s = func_8010B2F0();
    D_80134320->f = 2;
    func_8010B99C(&D_80134318);
    func_8010B310(s);
}
