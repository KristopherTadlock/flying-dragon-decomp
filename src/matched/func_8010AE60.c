typedef struct { char pad[0x14]; char q[0x28]; int f3C; char *f40; } S;
typedef struct { short type; char pad[2]; char *ptr; short f8; char pad2[2]; } Msg;
extern void func_801116FC(char *, Msg *, int);
void func_8010AE60(S *a0, short a1) {
    char *q;
    Msg msg;
    char *base;
    base = a0->f40;
    q = (char *)a0 + 0x14;
    msg.type = 3;
    msg.ptr = base + a0->f3C * 0x30;
    msg.f8 = a1;
    func_801116FC(q, &msg, 0);
}
