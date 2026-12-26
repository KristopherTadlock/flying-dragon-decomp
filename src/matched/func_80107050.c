typedef unsigned char u8; typedef unsigned short u16; typedef signed int s32;
typedef struct { char pad[0x60]; s32 unk60; u8 unk64; } S;
typedef union { u16 h; struct { u8 hi; u8 lo; } b; } U;
s32 func_8010E414(S *, U *, s32, s32);
s32 func_80107050(S *arg0, u8 *arg1, U *arg2, U *arg3) {
    s32 ret;
    if (arg3->b.hi != *arg1) {
        *arg1 = arg3->b.hi;
        ret = func_8010E414(arg0, arg2, 0, *arg1);
        if (ret != 0) return ret;
    }
    *arg3 = arg2[arg3->b.lo];
    if (arg3->h < arg0->unk60 || arg3->b.hi >= arg0->unk64 || !(arg3->b.lo > 0 && arg3->b.lo < 0x80)) {
        if (arg3->h == 1) return 5;
        return 3;
    }
    return 0;
}

