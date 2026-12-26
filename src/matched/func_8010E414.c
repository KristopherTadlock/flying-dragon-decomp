typedef unsigned char u8; typedef unsigned short u16; typedef signed int s32;
typedef struct A {
    char pad0[4];
    s32 unk4;
    s32 unk8;
    char padC[0x54 - 0xC];
    s32 unk54;
    s32 unk58;
    char pad5C[4];
    s32 unk60;
    u8 unk64;
    u8 unk65;
} A;
extern u8 D_801343F4;
extern s32 D_801343F0;
extern char D_8020EB00;
void func_8010C710(void *, void *, s32);
s32 func_8010EB70(A *, s32);
s32 func_8010DB70(u16 *, s32);
s32 func_8010E6F0(s32, s32, s32, u16 *, s32);
s32 func_8010E940(s32, s32, s32, u16 *);
s32 func_8010E414(A *arg0, u16 *arg1, u8 arg2, u8 arg3) {
    s32 i;
    s32 len;
    s32 ret;
    s32 unk48;
    u16 *ptr;
    if (arg2 == 0 && arg3 == D_801343F4 && arg0->unk8 == D_801343F0) {
        func_8010C710(&D_8020EB00, arg1, 0x100);
        return 0;
    }
    if (arg0->unk65 != 0) {
        ret = func_8010EB70(arg0, 0);
        if (ret != 0) {
            return ret;
        }
    }
    unk48 = arg3 > 0 ? 1 : arg0->unk60;
    if (arg2 == 1) {
        ((u8 *)arg1)[1] = func_8010DB70((u16 *)((u8 *)arg1 + (unk48 << 1)), (-unk48 << 1) + 0x100);
    }
    for (i = 0, ptr = arg1; i < 8; i++) {
        if (arg2 == 1) {
            func_8010E6F0(arg0->unk4, arg0->unk8, (u16)(arg0->unk54 + (arg3 << 3) + i), ptr, 0);
            ret = func_8010E6F0(arg0->unk4, arg0->unk8, (u16)(arg0->unk58 + (arg3 << 3) + i), ptr, 0);
        } else {
            ret = func_8010E940(arg0->unk4, arg0->unk8, (u16)(arg0->unk54 + (arg3 << 3) + i), ptr);
        }
        if (ret != 0) {
            return ret;
        }
        ptr += 16;
    }
    if (arg2 == 0) {
        ptr = (u16 *)((u8 *)arg1 + (unk48 << 1));
        len = (-unk48 << 1) + 0x100;
        ret = func_8010DB70(ptr, len);
        if ((u8)ret != ((u8 *)arg1)[1]) {
            for (i = 0, ptr = arg1; i < 8; i++) {
                func_8010E940(arg0->unk4, arg0->unk8, (u16)(arg0->unk58 + (arg3 << 3) + i), ptr);
                ptr += 16;
            }
            ret = func_8010DB70((u16 *)((u8 *)arg1 + (unk48 << 1)), len);
            if ((u8)ret != ((u8 *)arg1)[1]) {
                return 3;
            }
            for (i = 0, ptr = arg1; i < 8; i++) {
                func_8010E6F0(arg0->unk4, arg0->unk8, (u16)(arg0->unk54 + (arg3 << 3) + i), ptr, 0);
                ptr += 16;
            }
        }
    }
    D_801343F4 = arg3;
    func_8010C710(arg1, &D_8020EB00, 0x100);
    D_801343F0 = arg0->unk8;
    return 0;
}
