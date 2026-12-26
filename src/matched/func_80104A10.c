typedef struct { char pad[4]; int x; } S;
extern S *D_801343B4;
int func_8010B2F0(void); void func_8010B310(int);
int func_80104A10(void) { register int s; int r; s = func_8010B2F0(); r = D_801343B4->x; func_8010B310(s); return r; }
