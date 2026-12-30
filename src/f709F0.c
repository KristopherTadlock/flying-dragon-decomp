#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 __osPfsAccessInodeTable_func_801065F4(char*,u16*,u8,u8);

#pragma GLOBAL_ASM("asm/nonmatchings/f709F0/osPfsChecker.s")

/* NON_MATCHING candidate (wave195 w4) -- NOT matched. Piece: src/f709F0.c.
 * __osPfsCheckInode (__osPfsCheckInode, renames.json; libultra,
 * confident). No prototype in prototypes.h;
 * __osPfsAccessInodeTable is prototyped there. Zeroes
 * inodeMap[0x101..0x200] and sets inodeMap[0x100] = 0xFF.
 * For each bank below the u8 at pfs+0x64, reads the inode
 * table with __osPfsAccessInodeTable(pfs, table, 0, bank),
 * returning its result unless it is 0 or 3, then scans
 * entries from (bank > 0 ? 1 : word pfs+0x60) to 127: an
 * entry at least word pfs+0x60 whose low byte differs from
 * the bank sets bit ((s8)bank % 8) of inodeMap[0x101 +
 * (s8)(entry >> 8) / 4 + ((s8)entry % 8) * 32]. The asm
 * unrolls the scan two entries at a time. Returns 0.
 */

#ifdef NON_MATCHING
s32 __osPfsCheckInode(char *pfs, u8 *inodeMap) {
    u16 table[128];
    s32 bank;
    s32 i;

    for (i = 0x101; i <= 0x200; i++) {
        inodeMap[i] = 0;
    }
    inodeMap[0x100] = 0xFF;
    for (bank = 0; bank < (u8)pfs[0x64]; bank++) {
        s32 start;
        s32 ret;
        s32 j;

        start = bank > 0 ? 1 : *(s32 *)(pfs + 0x60);
        ret = __osPfsAccessInodeTable(pfs, table, 0, bank);
        if (ret != 0 && ret != 3) {
            return ret;
        }
        for (j = start; j < 128; j++) {
            u16 entry = table[j];

            if (entry >= *(s32 *)(pfs + 0x60) &&
                bank != (entry & 0xFF)) {
                inodeMap[0x101 + (s8)(entry >> 8) / 4 +
                         ((s8)entry % 8) * 32] |=
                    1 << ((s8)bank % 8);
            }
        }
    }
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f709F0/__osPfsCheckInode.s")
#endif

/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */

s32 __osPfsCountPageRefs(Struct_801065F4Pfs *pfs, Struct_801065F4U page, Struct_801065F4Bank *arg2) {
    s32 ret; s32 start; u8 i; s32 j; s32 offset; s32 count;
    count = 0;
    offset = (page.b.lo / 4) + ((page.b.hi % 8) << 5);
    for (i = 0; i < pfs->unk64; i++) {
        start = (i > 0) ? 1 : pfs->unk60;
        if (i == page.b.hi || (arg2->banks[offset] & (1 << (i % 8)))) {
            if (i != arg2->unk100) {
                ret = __osPfsAccessInodeTable_func_801065F4(pfs, arg2->table, 0, i);
                if (ret != 0 && ret != 3) {
                    return ret;
                }
                arg2->unk100 = i;
            }
            for (j = start; count < 2 && j < 128; j++) { if (arg2->table[j].h == page.h) count++; }
            if (count >= 2) {
                return 2;
            }
        }
    }
    return count;
}

/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
s32 osPfsFindFile_func_80106790(Struct_80106790Pfs *, u16, s32, char *, char *, s32 *);
s32 __osPfsFreeInodeChain_func_80106790(Struct_80106790Pfs *, Struct_80106790U *, u8, u8, Struct_80106790U *);
s32 __osPfsAccessInodeTable_func_80106790(Struct_80106790Pfs *, Struct_80106790U *, u8, u8);
s32 __osPfsReadRam_func_80106790();
s32 __osPfsWriteProbe_func_80106790(Struct_80106790Pfs *, s32);
s32 __osPfsWriteRam_func_80106790();
void bzero_func_80106790(void *, s32);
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
    ret = osPfsFindFile_func_80106790(pfs, arg1, arg2, arg3, arg4, &fileNo);
    if (ret != 0) {
        return ret;
    }
    if (((OSPfs*)pfs)->unk65 != 0) {
        ret = __osPfsWriteProbe_func_80106790(pfs, 0);
        if (ret != 0) {
            return ret;
        }
    }
    ret = __osPfsReadRam_func_80106790((s32)((OSPfs*)pfs)->queue, ((OSPfs*)pfs)->channel, (((OSPfs*)pfs)->dirPage + fileNo) & 0xFFFF, &dir);
    if (ret != 0) {
        return ret;
    }
    for (bank = dir.unk6, page = dir.unk7; (s32)bank < ((OSPfs*)pfs)->banks;) {
        ret = __osPfsAccessInodeTable_func_80106790(pfs, table, 0, bank);
        if (ret != 0) {
            return ret;
        }
        ret = __osPfsFreeInodeChain_func_80106790(pfs, table, page, bank, &next);
        if (ret != 0) {
            return ret;
        }
        ret = __osPfsAccessInodeTable_func_80106790(pfs, table, 1, bank);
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
    bzero_func_80106790(&dir, 0x20);
    return __osPfsWriteRam_func_80106790((s32)((OSPfs*)pfs)->queue, ((OSPfs*)pfs)->channel, (((OSPfs*)pfs)->dirPage + fileNo) & 0xFFFF, &dir, 0);
}

/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
s32 __osPfsFreeInodeChain(Struct_80106968S *arg0, Struct_80106968U *table, u8 arg2, u8 arg3, Struct_80106968U *out) {
 Struct_80106968Local2 s; s.cur.h = (arg3 << 8) + arg2;
 do { s.prev = s.cur; s.cur = table[s.cur.b.lo]; table[s.prev.b.lo].h = 3; } while (s.cur.h >= arg0->unk60 && s.cur.b.hi == arg3);
 *out = s.cur; return 0; }
