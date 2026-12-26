#include "common.h"

typedef struct { char pad[0x4]; int unk4; } S_func_8010B250;
extern S_func_8010B250 *D_80134320_func_8010B250;
int func_8010B250(S_func_8010B250 *arg0) {
    if (arg0 == 0) {
        arg0 = D_80134320_func_8010B250;
    }
    return arg0->unk4;
}
