#include "common.h"

      
void func_801116FC_func_8010AEC0(void *, void *, s32);
typedef struct { char pad[0x14]; char q[4]; char pad2[0x24]; s32 f3C; char *f40; } S_func_8010AEC0;
typedef struct { s16 type; s16 pad; char *ptr; f32 arg; } Msg_func_8010AEC0;
void func_8010AEC0(S_func_8010AEC0 *a0, f32 a1) { char *q; Msg_func_8010AEC0 msg; char *base; base = a0->f40; q = a0->q; msg.type = 4; msg.ptr = base + a0->f3C * 0x30; msg.arg = a1; func_801116FC_func_8010AEC0(q, &msg, 0); }
