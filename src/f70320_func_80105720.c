#include "common.h"

extern unsigned char D_8020E920_func_80105720;
extern unsigned char D_8020E921_func_80105720;
void func_8010DB00_func_80105720(void);
void func_8010DB44_func_80105720(void);
int func_80105720(unsigned char a) {
    int x = 0;
    func_8010DB00_func_80105720();
    if (a >= 5) D_8020E921_func_80105720 = 4; else D_8020E921_func_80105720 = a;
    D_8020E920_func_80105720 = -2;
    func_8010DB44_func_80105720();
    return x;
}
