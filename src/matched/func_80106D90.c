typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { s32 unk0; u8 pad[0x60 - 4]; s32 unk60; u8 unk64; } S;
s32 func_8010E340(S *);
s32 func_8010E414(S *, u16 *, s32, s32);
s32 func_80106D90(S *arg0, s32 *arg1) {
    s32 count;
    s32 i;
    u16 buf[128];
    s32 j;
    s32 start;
    s32 ret;
    count = 0;
    if (!(arg0->unk0 & 1)) {
        return 5;
    }
    ret = func_8010E340(arg0);
    if (ret != 0) {
        return ret;
    }
    for (i = 0; i < arg0->unk64; i = (u8) (i + 1)) {
        ret = func_8010E414(arg0, buf, 0, i & 0xFF);
        if (ret != 0) {
            return ret;
        }
        if (i > 0) {
            start = 1;
        } else {
            start = arg0->unk60;
        }
        for (j = start; j < 128; j++) {
            if (buf[j] == 3) {
                count++;
            }
        }
    }
    *arg1 = count << 8;
    return 0;
}
