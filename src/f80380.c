#include "common.h"

void func_80115780(unsigned char *s, unsigned char *d, int n) {
    unsigned char *p = s, *q = d;
    int i;
    for (i = 0; i < n; i++) {
        *q++ = *p++;
    }
}
