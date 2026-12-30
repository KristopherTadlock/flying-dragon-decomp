/* NON_MATCHING candidate (wave195 w4) -- NOT matched. Piece: src/f709F0.c.
 * __osPfsCheckInode (func_80106328, renames.json; libultra,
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
