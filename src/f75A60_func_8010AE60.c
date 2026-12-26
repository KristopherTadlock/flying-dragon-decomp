#include "common.h"

typedef struct { char pad[0x14]; char q[0x28]; int f3C; char *f40; } S_func_8010AE60;
typedef struct { short type; char pad[2]; char *ptr; short f8; char pad2[2]; } Msg_func_8010AE60;
extern void func_801116FC_func_8010AE60(char *, Msg_func_8010AE60 *, int);
void func_8010AE60(S_func_8010AE60 *a0, short a1) {
    char *q;
    Msg_func_8010AE60 msg;
    char *base;
    base = a0->f40;
    q = (char *)a0 + 0x14;
    msg.type = 3;
    msg.ptr = base + a0->f3C * 0x30;
    msg.f8 = a1;
    func_801116FC_func_8010AE60(q, &msg, 0);
}
