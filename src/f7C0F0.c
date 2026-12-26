#include "common.h"

typedef struct { int unk0; char pad[0x10]; int unk14; } S_func_801114F0;
int func_801114F0(S_func_801114F0 *a0, int a1, int a2) {
    switch (a1) {
    case 1:
        a0->unk0 = a2;
        break;
    case 6:
        a0->unk14 = a2;
        break;
    }
    return 0;
}

 
typedef struct { char pad[4]; u32 *(*fn)(); } V_func_80111524;
typedef struct { V_func_80111524 *v; char pad[0x10]; u32 f14; } S_func_80111524;
u32 *func_80111524(S_func_80111524 *a0, int a1, int a2, int a3, int a4) {
    u32 *g = a0->v->fn(a0->v, a1, a2, a3, a4);
    g[1] = (u16)(a2 << 1);
    g[0] = 0x08000000;
    g[2] = 0x0D000000, g[3] = 0x04400580;
    g[5] = (u16)(a2 << 2);
    g[4] = 0x08000000;
    g[6] = 0x06000000;
    g[7] = a0->f14;
    return g + 8;
}
