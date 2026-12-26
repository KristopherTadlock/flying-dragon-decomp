#include "common.h"

      

void func_801116FC_func_80109AC0();
typedef struct { char pad[0x48]; char q[4]; } S_func_80109AC0;
typedef struct { s16 type; s16 pad; s16 arg; char pad2[10]; } Msg_func_80109AC0;
void func_80109AC0(S_func_80109AC0 *a0, s16 a1) { Msg_func_80109AC0 msg; a0 = (S_func_80109AC0 *)a0->q; msg.type = 10; msg.arg = a1; func_801116FC_func_80109AC0(a0, &msg, 0); }
