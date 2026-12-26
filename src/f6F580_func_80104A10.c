#include "common.h"

typedef struct { char pad[4]; int x; } S_func_80104A10;
extern S_func_80104A10 *D_801343B4_func_80104A10;
int func_8010B2F0(void); void func_8010B310_func_80104A10(int);
int func_80104A10(void) { register int s; int r; s = func_8010B2F0(); r = D_801343B4_func_80104A10->x; func_8010B310_func_80104A10(s); return r; }
