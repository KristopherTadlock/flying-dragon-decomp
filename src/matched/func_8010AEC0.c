typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
void func_801116FC(void *, void *, s32);
typedef struct { char pad[0x14]; char q[4]; char pad2[0x24]; s32 f3C; char *f40; } S;
typedef struct { s16 type; s16 pad; char *ptr; f32 arg; } Msg;
void func_8010AEC0(S *a0, f32 a1) { char *q; Msg msg; char *base; base = a0->f40; q = a0->q; msg.type = 4; msg.ptr = base + a0->f3C * 0x30; msg.arg = a1; func_801116FC(q, &msg, 0); }
