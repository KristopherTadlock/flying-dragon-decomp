/* NON_MATCHING candidate (wave197 w4) -- NOT matched. Piece: src/f71B30.c.
 * osPfsReadWriteFile (func_80107124, renames.json;
 * libultra, confident). No prototype in prototypes.h;
 * __osPfsNextInode's header prototype takes struct
 * pointers, cast here. Validates fileNo in
 * [0, word pfs+0x50), size and offset positive/
 * nonnegative multiples of 0x20 (size > 0) and word
 * pfs bit 0, else 5; __osPfsVerifyId(pfs) == 2
 * returns 2; byte pfs+0x65 probes bank 0. Reads the
 * 32-byte directory entry at page (u16)(word pfs+0x5C
 * + fileNo): word entry == 0 or u16 entry+4 == 0
 * returns 5, and unless u16 entry+6 >= word pfs+0x60,
 * byte entry+6 < byte pfs+0x64 and byte entry+7 is in
 * 1..0x7F it returns 5 when u16 entry+6 == 1, else 3.
 * A read (flag == 0) without byte entry+8 bit 2
 * returns 6. Walks the inode chain from u16 entry+6
 * with __osPfsNextInode(pfs, &bank, &next, &inode)
 * (bank starts 0xFF), skipping offset/0x20 pages
 * eight per inode, then per 0x20 page: advancing the
 * inode at page 8, probing when the inode's high
 * byte differs from byte pfs+0x65, and reading or
 * writing (flag nonzero) page (u16)(((inode>>8)<<3) +
 * pageInInode) at data, advancing data by 0x20; any
 * error returns at once. A write with flag == 1 and
 * byte entry+8 bit 2 clear sets the bit, probes bank
 * 0 when byte pfs+0x65 is nonzero and writes the
 * entry back. Returns 0.
 */

#ifdef NON_MATCHING
s32 osPfsReadWriteFile(char *pfs, s32 fileNo, u8 flag, s32 offset,
                       s32 size, char *data) {
    char entry[0x20];
    u8 bank = 0xFF;
    u16 nextInode;
    u16 inode;
    s32 pageInInode;
    s32 pages;
    s32 ret;

    if (fileNo >= *(s32 *)(pfs + 0x50) || fileNo < 0) {
        return 5;
    }
    if (size <= 0 || (size & 0x1F) != 0) {
        return 5;
    }
    if (offset < 0 || (offset & 0x1F) != 0) {
        return 5;
    }
    if ((*(s32 *)pfs & 1) == 0) {
        return 5;
    }
    if (__osPfsVerifyId(pfs) == 2) {
        return 2;
    }
    if ((u8)pfs[0x65] != 0) {
        ret = __osPfsWriteProbe(pfs, 0);
        if (ret != 0) {
            return ret;
        }
    }
    ret = __osPfsReadRam(*(s32 *)(pfs + 4), *(s32 *)(pfs + 8),
                         (u16)(*(s32 *)(pfs + 0x5C) + fileNo), entry);
    if (ret != 0) {
        return ret;
    }
    if (*(u16 *)(entry + 4) == 0 || *(s32 *)entry == 0) {
        return 5;
    }
    if (!(*(u16 *)(entry + 6) >= *(s32 *)(pfs + 0x60) &&
          (u8)entry[6] < (u8)pfs[0x64] && (s8)entry[7] > 0)) {
        return *(u16 *)(entry + 6) == 1 ? 5 : 3;
    }
    if (flag == 0 && (entry[8] & 2) == 0) {
        return 6;
    }
    inode = *(u16 *)(entry + 6);
    pageInInode = offset >> 5;
    while (pageInInode >= 8) {
        ret = __osPfsNextInode((void *)pfs, &bank, (void *)&nextInode,
                               (void *)&inode);
        if (ret != 0) {
            return ret;
        }
        pageInInode -= 8;
    }
    pages = size >> 5;
    while (pages > 0) {
        if (pageInInode == 8) {
            ret = __osPfsNextInode((void *)pfs, &bank,
                                   (void *)&nextInode, (void *)&inode);
            if (ret != 0) {
                return ret;
            }
            pageInInode = 0;
        }
        if ((u8)(inode >> 8) != (u8)pfs[0x65]) {
            ret = __osPfsWriteProbe(pfs, inode >> 8);
            if (ret != 0) {
                return ret;
            }
        }
        if (flag != 0) {
            ret = __osPfsWriteRam(
                *(s32 *)(pfs + 4), *(s32 *)(pfs + 8),
                (u16)(((inode >> 8) << 3) + pageInInode), data, 0);
        } else {
            ret = __osPfsReadRam(
                *(s32 *)(pfs + 4), *(s32 *)(pfs + 8),
                (u16)(((inode >> 8) << 3) + pageInInode), data);
        }
        if (ret != 0) {
            return ret;
        }
        data += 0x20;
        pages--;
        pageInInode++;
    }
    if (flag == 1 && (entry[8] & 2) == 0) {
        entry[8] |= 2;
        if ((u8)pfs[0x65] != 0) {
            ret = __osPfsWriteProbe(pfs, 0);
            if (ret != 0) {
                return ret;
            }
        }
        ret = __osPfsWriteRam(*(s32 *)(pfs + 4), *(s32 *)(pfs + 8),
                              (u16)(*(s32 *)(pfs + 0x5C) + fileNo),
                              entry, 0);
        if (ret != 0) {
            return ret;
        }
    }
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f71B30/osPfsReadWriteFile.s")
#endif
