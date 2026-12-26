#include "common.h"

typedef struct { char pad[4]; int unk4; } S_func_80104610;
int func_8010C700(void);
int func_80104610(S_func_80104610 *arg0) {
    int v;
    int r;
    v = func_8010C700();
    if (v & 0x100) {
        r = 1;
    } else {
        r = 0;
    }
    if (v & 0x80) {
        arg0->unk4 |= r;
        arg0->unk4 &= ~2;
    }
    return r;
}
