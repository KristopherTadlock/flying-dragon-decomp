#include "common.h"

int func_80114250(void);
int func_8010CC10(int a0, int *a1) {
    if (func_80114250() != 0) {
        return -1;
    }
    *a1 = *(int *)(a0 | 0xA0000000);
    return 0;
}
