typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;

void func_801116FC();
typedef struct { char pad[0x48]; char q[4]; } S;
typedef struct { s16 type; s16 pad; s16 arg; char pad2[10]; } Msg;
void func_80109AC0(S *a0, s16 a1) { Msg msg; a0 = (S *)a0->q; msg.type = 10; msg.arg = a1; func_801116FC(a0, &msg, 0); }
