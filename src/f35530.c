#include "common.h"

extern unsigned char D_8020A808_func_800CA930;
int func_8009B2A4_func_800CA930();
int func_800CA930(void) {
    func_8009B2A4_func_800CA930(1, 0x2F);
    if (D_8020A808_func_800CA930 == 0) {
        return 0;
    }
    return 1;
}

extern int func_8009B2A4_func_800CA96C(int, int);
int func_800CA96C(char a0) {
    return func_8009B2A4_func_800CA96C(1, 0x2E);
}

int func_800CA994(void) {
    return 0;
}

extern int D_8012E4F0_func_800CA99C[];
int func_800CA99C(int arg0) {
    int r;
    if (arg0 == 10) {
        return 20;
    }
    r = D_8012E4F0_func_800CA99C[arg0];
    return r;
}
void func_800CA9C4(void) {}

void func_800CA9CC(int a) {}
