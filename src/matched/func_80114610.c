int func_8010B2F0(void);
void func_8010B310(int);
extern int D_801342A0;
void func_80114610(int a0) {
    register int s = func_8010B2F0();
    D_801342A0 |= a0;
    func_8010B310(s);
}
