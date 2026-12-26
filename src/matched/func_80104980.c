typedef struct { unsigned short flags; char pad[2]; int x; } S;
extern S *D_801343B4;
int func_8010B2F0(void); void func_8010B310(int);
void func_80104980(int a) { int s = func_8010B2F0(); D_801343B4->x = a; D_801343B4->flags |= 0x10; func_8010B310(s); }
