typedef struct { int x[16]; } S;
void func_80102750(S*, float, float, float, float);
void func_80103720(S*, int);
void func_801028E4(int a0, float a1, float a2, float a3, float a4){ S s; func_80102750(&s,a1,a2,a3,a4); func_80103720(&s,a0); }
