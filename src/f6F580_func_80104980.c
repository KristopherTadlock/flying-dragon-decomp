#include "common.h"

typedef struct { unsigned short flags; char pad[2]; int x; } S_func_80104980;
extern S_func_80104980 *D_801343B4_func_80104980;
int func_8010B2F0(void); void func_8010B310_func_80104980(int);
void func_80104980(int a) { int s = func_8010B2F0(); D_801343B4_func_80104980->x = a; D_801343B4_func_80104980->flags |= 0x10; func_8010B310_func_80104980(s); }
