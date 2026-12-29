/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
#include "prototypes.h"
typedef unsigned char u8; typedef unsigned short u16; typedef int s32;
typedef struct { s32 unk0; s32 unk4; s32 unk8; char pad[0x50-0xC]; s32 unk50; char pad54[8]; s32 unk5C; s32 unk60; u8 unk64; u8 unk65; } Pfs;
typedef union { u16 h; struct { u8 hi; u8 lo; } b; } U;
typedef struct { s32 unk0; u16 unk4; u8 unk6; u8 unk7; char pad8[4]; char unkC[4]; char unk10[16]; } Dir;
typedef struct { s32 unk0; s32 unk4; u16 unk8; char unkA[4]; char unkE[0x10]; } State;





s32 func_80106A00(Pfs *pfs, s32 fileNo, State *state) {
     s32 ret; s32 count; U table[128]; Dir dir; U page; s32 bank;
    if (fileNo >= pfs->unk50 || fileNo < 0) {
        return 5;
    }
    if (!(pfs->unk0 & 1)) {
        return 5;
    }
    ret = func_8010E340(pfs);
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
    if (dir.unk4 == 0 || dir.unk0 == 0) {
        return 5;
    }
    page = *(U *)((char *)&dir + 6);
    count = 0;
    bank = 0xFF;
    while (1) {
        if (page.h < pfs->unk60) break;
        if (bank != page.b.hi) {
            bank = page.b.hi;
            ret = func_8010E414(pfs, table, 0, (u8)bank);
            if (ret != 0) {
                return ret;
            }
        }
        count++;
        page = table[page.b.lo];
    }
    if (page.h != 1) {
        return 3;
    }
    state->unk0 = count << 8;
    state->unk8 = dir.unk4;
    state->unk4 = dir.unk0;
    func_8010C710(dir.unk10, state->unkE, 0x10);
    func_8010C710(dir.unkC, state->unkA, 4);
    return 0;
}
