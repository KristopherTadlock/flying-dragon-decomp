#include "common.h"

typedef struct { unsigned short flags; } S_func_80104080;
extern S_func_80104080 *D_801343B4_func_80104080;
int func_8010B2F0(void); void func_8010B310_func_80104080(int);
void func_80104080(unsigned char a) { register int s; s = func_8010B2F0(); if (a) D_801343B4_func_80104080->flags |= 0x20; else D_801343B4_func_80104080->flags &= ~0x20; func_8010B310_func_80104080(s); }
