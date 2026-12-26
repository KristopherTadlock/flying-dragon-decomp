struct Unk { int unk0; int unk4; };
extern struct Unk *D_801343B0;
extern int func_8010B2F0(void);
extern void func_8010B310(int);
int func_801049D0(void) {
    register int s0;
    int unk4;
    s0 = func_8010B2F0();
    unk4 = D_801343B0->unk4;
    func_8010B310(s0);
    return unk4;
}
