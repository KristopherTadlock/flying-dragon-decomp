typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;

s32 func_8010A44C(); void func_801116FC();
typedef struct { char pad[0x18]; void *f18; char pad2[8]; s32 f24; char pad3[4]; s32 f2C; char pad4[0x48-0x30]; char q[4]; } S;
typedef struct { s16 type; char pad[14]; } Msg;
void func_80108600(S *a0) {
    Msg msg; s32 count;
    if (a0->f2C == 1) {
        if (a0->f18 != 0) {
            if (func_8010A44C(a0->f18, &count)) {
                msg.type = 0;
                func_801116FC(a0->q, &msg, a0->f24 * count);
            }
        }
    }
}
