/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
s32 osPfsFindFile(Struct_80106790Pfs *, u16, s32, char *, char *, s32 *);
s32 __osPfsFreeInodeChain(Struct_80106790Pfs *, Struct_80106790U *, u8, u8, Struct_80106790U *);
s32 __osPfsAccessInodeTable(Struct_80106790Pfs *, Struct_80106790U *, u8, u8);
s32 __osPfsReadRam();
s32 __osPfsWriteProbe(Struct_80106790Pfs *, s32);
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
    ret = osPfsFindFile(pfs, arg1, arg2, arg3, arg4, &fileNo);
    if (ret != 0) {
        return ret;
    }
    if (((OSPfs*)pfs)->unk65 != 0) {
        ret = __osPfsWriteProbe(pfs, 0);
        if (ret != 0) {
            return ret;
        }
    }
    ret = __osPfsReadRam((s32)((OSPfs*)pfs)->queue, ((OSPfs*)pfs)->channel, (((OSPfs*)pfs)->dirPage + fileNo) & 0xFFFF, &dir);
    if (ret != 0) {
        return ret;
    }
    for (bank = dir.unk6, page = dir.unk7; (s32)bank < ((OSPfs*)pfs)->banks;) {
        ret = __osPfsAccessInodeTable(pfs, table, 0, bank);
        if (ret != 0) {
            return ret;
        }
        ret = __osPfsFreeInodeChain(pfs, table, page, bank, &next);
        if (ret != 0) {
            return ret;
        }
        ret = __osPfsAccessInodeTable(pfs, table, 1, bank);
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
