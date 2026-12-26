typedef struct {
    int *unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int *unk14;
} S;
typedef struct {
    char pad[0x10];
    short unk10;
} T;
extern T *D_80134320;
extern int func_8010B2F0(void);
extern void func_8010B310(int);
extern void func_8010B99C(void *);
extern int func_8010BAE4(S *);
extern void func_80104320(int);
int func_8010BC80(S *arg0, int arg1, int arg2) {
    register int saved;
    register int v;
    saved = func_8010B2F0();
    while (arg0->unk8 >= arg0->unk10) {
        if (arg2 == 1) {
            D_80134320->unk10 = 8;
            func_8010B99C(&arg0->unk4);
        } else {
            func_8010B310(saved);
            return -1;
        }
    }
    arg0->unkC = (arg0->unkC + arg0->unk10 - 1) % arg0->unk10;
    arg0->unk14[arg0->unkC] = arg1;
    arg0->unk8++;
    if (*arg0->unk0 != 0) {
        v = func_8010BAE4(arg0);
        func_80104320(v);
    }
    func_8010B310(saved);
    return 0;
}
