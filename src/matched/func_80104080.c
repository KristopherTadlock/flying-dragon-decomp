typedef struct { unsigned short flags; } S;
extern S *D_801343B4;
int func_8010B2F0(void); void func_8010B310(int);
void func_80104080(unsigned char a) { register int s; s = func_8010B2F0(); if (a) D_801343B4->flags |= 0x20; else D_801343B4->flags &= ~0x20; func_8010B310(s); }
