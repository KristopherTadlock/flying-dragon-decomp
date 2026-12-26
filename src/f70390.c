#include "common.h"


extern unsigned char D_8020E920_func_80105790;
extern char D_8020E8E0_func_80105790;
void func_8010DB00_func_80105790();
void func_8010DB44_func_80105790(void);
void func_801058A0_func_80105790(void);
int func_8010DA00_func_80105790(int, char *);
void func_80102070_func_80105790();
int func_80105790(int a) {
    int r;
    func_8010DB00_func_80105790(a);
    if (D_8020E920_func_80105790 != 1) {
        func_801058A0_func_80105790();
        func_8010DA00_func_80105790(1, &D_8020E8E0_func_80105790);
        func_80102070_func_80105790(a, 0, 1);
    }
    r = func_8010DA00_func_80105790(0, &D_8020E8E0_func_80105790);
    D_8020E920_func_80105790 = 1;
    func_8010DB44_func_80105790();
    return r;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f70390/func_80105814.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f70390/func_801058A0.s")
