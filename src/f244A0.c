#include "common.h"

typedef struct { char pad[0x190]; int unk190; } S_func_800B98A0;
extern unsigned short D_80209230_func_800B98A0;
unsigned int func_80098B28();
int func_800B98A0(S_func_800B98A0 *arg0) {
    unsigned int s1;
    unsigned short s0;
    s1 = func_80098B28();
    s1 ^= func_80098B28();
    s1 += func_80098B28();
    s1 ^= func_80098B28();
    s1 >>= 8;
    s0 = s1 % arg0->unk190;
    if (arg0->unk190 == 0) {
        return 0xFF;
    }
    if (s0 == D_80209230_func_800B98A0) {
        for (; s0 == 0; s0--) {
            s1 = func_80098B28();
        }
        s0 = s1 % arg0->unk190;
    }
    D_80209230_func_800B98A0 = s0;
    return ((unsigned char *)((unsigned short *)arg0 + s0))[0];
}
