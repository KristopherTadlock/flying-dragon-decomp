typedef unsigned char u8; typedef unsigned short u16; typedef int s32;
typedef struct { s32 unk0; s32 unk4; s32 unk8; char pad[0x50]; s32 unk5C; s32 unk60; u8 unk64; u8 unk65; } Pfs;
typedef union { u16 h; struct { u8 hi; u8 lo; } b; } U;
typedef struct { s32 unk0; u16 unk4; u8 unk6; u8 unk7; char unk8[0x18]; } Dir;
s32 func_80106BE0(Pfs *, u16, s32, char *, char *, s32 *);
s32 func_80106968(Pfs *, U *, u8, u8, U *);
s32 func_8010E414(Pfs *, U *, u8, u8);
s32 func_8010E940();
s32 func_8010EB70(Pfs *, s32);
s32 func_8010E6F0();
void func_80103C60(void *, s32);
s32 func_80106790(Pfs *pfs, u16 arg1, s32 arg2, char *arg3, char *arg4) {
    s32 fileNo;
    s32 ret;
    U table[128];
    Dir dir;
    u8 page;
    U next;
    u8 bank;
    if (arg1 == 0 || arg2 == 0) {
        return 5;
    }
    ret = func_80106BE0(pfs, arg1, arg2, arg3, arg4, &fileNo);
    if (ret != 0) {
        return ret;
    }
    if (pfs->unk65 != 0) {
        ret = func_8010EB70(pfs, 0);
        if (ret != 0) {
            return ret;
        }
    }
    ret = func_8010E940(pfs->unk4, pfs->unk8, (pfs->unk5C + fileNo) & 0xFFFF, &dir);
    if (ret != 0) {
        return ret;
    }
    for (bank = dir.unk6, page = dir.unk7; (s32)bank < pfs->unk64;) {
        ret = func_8010E414(pfs, table, 0, bank);
        if (ret != 0) {
            return ret;
        }
        ret = func_80106968(pfs, table, page, bank, &next);
        if (ret != 0) {
            return ret;
        }
        ret = func_8010E414(pfs, table, 1, bank);
        if (ret != 0) {
            return ret;
        }
        if (next.h == 1) {
            break;
        }
        bank = next.b.hi;
        page = next.b.lo;
    }
    if ((s32)bank >= pfs->unk64) {
        return 3;
    }
    func_80103C60(&dir, 0x20);
    return func_8010E6F0(pfs->unk4, pfs->unk8, (pfs->unk5C + fileNo) & 0xFFFF, &dir, 0);
}
