int func_8010B2F0(void);
void func_8010B310(int);
extern unsigned int D_801342A0;
void func_80114280(unsigned int mask) {
    register int s;
    s = func_8010B2F0();
    D_801342A0 &= ~(mask & ~0x401);
    func_8010B310(s);
}
