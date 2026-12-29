#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void bcopy_func_80106A00(void*, void*, s32);
s32 __osPfsVerifyId_func_80106A00(char*);
s32 __osPfsAccessInodeTable_func_80106A00(char*,u16*,u8,u8);
s32 __osPfsReadRam_func_80106A00(s32, s32, s32, void*);
s32 __osPfsWriteProbe_func_80106A00(char*,u8);

/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
s32 osPfsFileState(Struct_80106A00Pfs *pfs, s32 fileNo, Struct_80106A00State *state) {
     s32 ret; s32 count; Struct_80106A00U table[128]; Struct_80106A00Dir dir; Struct_80106A00U page; s32 bank;
    if (fileNo >= pfs->unk50 || fileNo < 0) {
        return 5;
    }
    if (!(pfs->unk0 & 1)) {
        return 5;
    }
    ret = __osPfsVerifyId_func_80106A00(pfs);
    if (ret != 0) {
        return ret;
    }
    if (pfs->unk65 != 0) {
        ret = __osPfsWriteProbe_func_80106A00(pfs, 0);
        if (ret != 0) {
            return ret;
        }
    }
    ret = __osPfsReadRam_func_80106A00(pfs->unk4, pfs->unk8, (pfs->unk5C + fileNo) & 0xFFFF, &dir);
    if (ret != 0) {
        return ret;
    }
    if (dir.unk4 == 0 || dir.unk0 == 0) {
        return 5;
    }
    page = *(Struct_80106A00U *)((char *)&dir + 6);
    count = 0;
    bank = 0xFF;
    while (1) {
        if (page.h < pfs->unk60) break;
        if (bank != page.b.hi) {
            bank = page.b.hi;
            ret = __osPfsAccessInodeTable_func_80106A00(pfs, table, 0, (u8)bank);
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
    bcopy_func_80106A00(dir.unk10, state->unkE, 0x10);
    bcopy_func_80106A00(dir.unkC, state->unkA, 4);
    return 0;
}
