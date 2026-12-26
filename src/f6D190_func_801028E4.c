#include "common.h"

typedef struct { int x[16]; } S_func_801028E4;
void func_80102750_func_801028E4(S_func_801028E4*, float, float, float, float);
void func_80103720_func_801028E4(S_func_801028E4*, int);
void func_801028E4(int a0, float a1, float a2, float a3, float a4){ S_func_801028E4 s; func_80102750_func_801028E4(&s,a1,a2,a3,a4); func_80103720_func_801028E4(&s,a0); }
