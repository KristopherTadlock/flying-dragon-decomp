#include "types.h"
#include "structs.h"
#include "prototypes.h"
void func_8010C710_func_80106A00(void*, void*, s32);
s32 func_8010E340_func_80106A00(char*);
s32 func_8010E414_func_80106A00(char*,u16*,u8,u8);
s32 func_8010E940_func_80106A00(s32, s32, s32, void*);
s32 func_8010EB70_func_80106A00(char*,u8);

/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
  
typedef struct { s32 unk0; s32 unk4; s32 unk8; char pad[0x50-0xC]; s32 unk50; char pad54[8]; s32 unk5C; s32 unk60; u8 unk64; u8 unk65; } Pfs_func_80106A00;
typedef union { u16 h; struct { u8 hi; u8 lo; } b_func_80106A00; } U_func_80106A00;
typedef struct { s32 unk0; u16 unk4; u8 unk6; u8 unk7; char pad8[4]; char unkC[4]; char unk10[16]; } Dir_func_80106A00;
typedef struct { s32 unk0; s32 unk4; u16 unk8; char unkA[4]; char unkE[0x10]; } State_func_80106A00;





s32 func_80106A00_func_80106A00(Pfs_func_80106A00 *pfs, s32 fileNo, State_func_80106A00 *state) {
     s32 ret; s32 count; U_func_80106A00 table[128]; Dir_func_80106A00 dir; U_func_80106A00 page; s32 bank;
    if (fileNo >= pfs->unk50 || fileNo < 0) {
        return 5;
    }
    if (!(pfs->unk0 & 1)) {
        return 5;
    }
    ret = func_8010E340_func_80106A00(pfs);
    if (ret != 0) {
        return ret;
    }
    if (pfs->unk65 != 0) {
        ret = func_8010EB70_func_80106A00(pfs, 0);
        if (ret != 0) {
            return ret;
        }
    }
    ret = func_8010E940_func_80106A00(pfs->unk4, pfs->unk8, (pfs->unk5C + fileNo) & 0xFFFF, &dir);
    if (ret != 0) {
        return ret;
    }
    if (dir.unk4 == 0 || dir.unk0 == 0) {
        return 5;
    }
    page = *(U_func_80106A00 *)((char *)&dir + 6);
    count = 0;
    bank = 0xFF;
    while (1) {
        if (page.h < pfs->unk60) break;
        if (bank != page.b_func_80106A00.hi) {
            bank = page.b_func_80106A00.hi;
            ret = func_8010E414_func_80106A00(pfs, table, 0, (u8)bank);
            if (ret != 0) {
                return ret;
            }
        }
        count++;
        page = table[page.b_func_80106A00.lo];
    }
    if (page.h != 1) {
        return 3;
    }
    state->unk0 = count << 8;
    state->unk8 = dir.unk4;
    state->unk4 = dir.unk0;
    func_8010C710_func_80106A00(dir.unk10, state->unkE, 0x10);
    func_8010C710_func_80106A00(dir.unkC, state->unkA, 4);
    return 0;
}
