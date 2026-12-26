int func_8010B2F0(void);
void func_8010B310(int);
struct S { unsigned short f0; char pad[0x22]; float f24; };
extern struct S *D_801343B4;
void func_80104BD0(float a0) {
    register int s = func_8010B2F0();
    D_801343B4->f24 = a0;
    D_801343B4->f0 |= 4;
    func_8010B310(s);
}
