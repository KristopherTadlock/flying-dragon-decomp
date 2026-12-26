typedef int s32; typedef unsigned char u8; typedef unsigned short u16;
typedef struct { s32 unk0; s32 unk4; s32 unk8; char pad[0x44]; s32 unk50; char pad2[8]; s32 unk5c; char pad3[5]; u8 unk65; } S;
typedef struct { s32 unk0; u16 unk4; char padL[0x18]; } Local;
s32 func_8010E340(S *); s32 func_8010EB70(S *, s32); s32 func_8010E940(s32, s32, u16, Local *);
s32 func_80106F30(S *arg0, s32 *arg1, s32 *arg2) {
    s32 i; s32 count; Local local; s32 ret;
    count = 0;
    if ((arg0->unk0 & 1) == 0) return 5;
    ret = func_8010E340(arg0);
    if (ret != 0) return ret;
    if (arg0->unk65 != 0) {
        ret = func_8010EB70(arg0, 0);
        if (ret != 0) return ret;
    }
    for (i = 0; i < arg0->unk50; i++) {
        ret = func_8010E940(arg0->unk4, arg0->unk8, (u16)(arg0->unk5c + i), &local);
        if (ret != 0) return ret;
        if (local.unk4 != 0 && local.unk0 != 0) count++;
    }
    *arg2 = count;
    *arg1 = arg0->unk50;
    return 0;
}
