#include "common.h"

void func_801116FC();
typedef struct { char pad[0x48]; char q[4]; } S_func_80109A80;
typedef struct { short type; short pad; int arg; char pad2[8]; } Msg_func_80109A80;
void func_80109A80(S_func_80109A80 *a0, int a1) {
    Msg_func_80109A80 msg;
    msg.type = 14;
    msg.arg = a1;
    func_801116FC(a0 = (S_func_80109A80 *)a0->q, &msg, 0);
}
