typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { u8 pad[4]; s32 unk4; s32 unk8; u8 pad2[0x65 - 0xC]; u8 unk65; } A;
typedef struct { u8 pad[0x1C]; u16 unk1C; u16 unk1E; } B;
s32 func_8010EB70(A *, s32);
s32 func_8010E940(s32, s32, u16, B *);
void func_8010DBE4(B *, u16 *, u16 *);
s32 func_8010E6F0(s32, s32, u16, B *, s32);
s32 func_8010E030(A *arg0, B *arg1) {
    u16 vals[4];
    s32 i;
    u16 sp52;
    u16 sp50;
    s32 j;
    s32 ret;
    if (arg0->unk65 != 0) {
        ret = func_8010EB70(arg0, 0);
        if (ret != 0) {
            return ret;
        }
    }
    vals[0] = 1;
    vals[1] = 3;
    vals[2] = 4;
    vals[3] = 6;
    for (i = 1; i < 4; i++) {
        ret = func_8010E940(arg0->unk4, arg0->unk8, vals[i], arg1);
        if (ret != 0) {
            return ret;
        }
        func_8010DBE4(arg1, &sp52, &sp50);
        if (arg1->unk1C == sp52 && arg1->unk1E == sp50) {
            break;
        }
    }
    if (i == 4) {
        return 10;
    }
    for (j = 0; j < 4; j++) {
        if (j != i) {
            ret = func_8010E6F0(arg0->unk4, arg0->unk8, vals[j], arg1, 1);
            if (ret != 0) {
                return ret;
            }
        }
    }
    return 0;
}
