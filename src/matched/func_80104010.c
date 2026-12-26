int func_8010B2F0(void);
void func_8010B310(int);
struct Inner { char pad[4]; int f4; };
struct S { unsigned short f0; char pad[6]; struct Inner *f8; int fC; };
extern struct S *D_801343B4;
void func_80104010(struct Inner *a0) {
    register int s = func_8010B2F0();
    D_801343B4->f8 = a0;
    D_801343B4->f0 = 1;
    D_801343B4->fC = D_801343B4->f8->f4;
    func_8010B310(s);
}
