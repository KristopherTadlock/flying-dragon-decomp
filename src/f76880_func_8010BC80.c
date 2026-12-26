#include "common.h"

typedef struct {
    int *unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int *unk14;
} S_func_8010BC80;
typedef struct {
    char pad[0x10];
    short unk10;
} T_func_8010BC80;
extern T_func_8010BC80 *D_80134320_func_8010BC80;
extern int func_8010B2F0_func_8010BC80(void);
extern void func_8010B310_func_8010BC80(int);
extern void func_8010B99C_func_8010BC80(void *);
extern int func_8010BAE4_func_8010BC80(S_func_8010BC80 *);
extern void func_80104320_func_8010BC80(int);
int func_8010BC80(S_func_8010BC80 *arg0, int arg1, int arg2) {
    register int saved;
    register int v;
    saved = func_8010B2F0_func_8010BC80();
    while (arg0->unk8 >= arg0->unk10) {
        if (arg2 == 1) {
            D_80134320_func_8010BC80->unk10 = 8;
            func_8010B99C_func_8010BC80(&arg0->unk4);
        } else {
            func_8010B310_func_8010BC80(saved);
            return -1;
        }
    }
    arg0->unkC = (arg0->unkC + arg0->unk10 - 1) % arg0->unk10;
    arg0->unk14[arg0->unkC] = arg1;
    arg0->unk8++;
    if (*arg0->unk0 != 0) {
        v = func_8010BAE4_func_8010BC80(arg0);
        func_80104320_func_8010BC80(v);
    }
    func_8010B310_func_8010BC80(saved);
    return 0;
}
