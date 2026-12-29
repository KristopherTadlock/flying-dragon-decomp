/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
s32 func_80106BE0(Struct_80106790Pfs *, u16, s32, char *, char *, s32 *);
s32 func_80106968(Struct_80106790Pfs *, Struct_80106790U *, u8, u8, Struct_80106790U *);
s32 func_8010E414(Struct_80106790Pfs *, Struct_80106790U *, u8, u8);
s32 __osPfsReadRam();
s32 func_8010EB70(Struct_80106790Pfs *, s32);
s32 __osPfsWriteRam();
void bzero(void *, s32);
s32 osPfsDeleteFile(Struct_80106790Pfs *pfs, u16 arg1, s32 arg2, char *arg3, char *arg4) {
    s32 fileNo;
    s32 ret;
    Struct_80106790U table[128];
    Struct_80106790Dir dir;
    u8 page;
    Struct_80106790U next;
    u8 bank;
    if (arg1 == 0 || arg2 == 0) {
        return 5;
    }
    ret = func_80106BE0(pfs, arg1, arg2, arg3, arg4, &fileNo);
    if (ret != 0) {
        return ret;
    }
    if (((OSPfs*)pfs)->unk65 != 0) {
        ret = func_8010EB70(pfs, 0);
        if (ret != 0) {
            return ret;
        }
    }
    ret = __osPfsReadRam((s32)((OSPfs*)pfs)->queue, ((OSPfs*)pfs)->channel, (((OSPfs*)pfs)->dirPage + fileNo) & 0xFFFF, &dir);
    if (ret != 0) {
        return ret;
    }
    for (bank = dir.unk6, page = dir.unk7; (s32)bank < ((OSPfs*)pfs)->banks;) {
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
    if ((s32)bank >= ((OSPfs*)pfs)->banks) {
        return 3;
    }
    bzero(&dir, 0x20);
    return __osPfsWriteRam((s32)((OSPfs*)pfs)->queue, ((OSPfs*)pfs)->channel, (((OSPfs*)pfs)->dirPage + fileNo) & 0xFFFF, &dir, 0);
}
