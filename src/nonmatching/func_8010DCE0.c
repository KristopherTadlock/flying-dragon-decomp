/* NON_MATCHING candidate (wave197 w4) -- NOT matched. Piece: src/f786B0.c.
 * __osPfsRepairId (func_8010DCE0, renames.json; libultra,
 * tentative). Prototype s32 __osPfsRepairId(char*,char*,
 * char*) in prototypes.h. Rebuilds the pak ID page in
 * out: word 0 = -1, word 4 = osGetCount(), words
 * 8/0xC/0x10/0x14 copied from buf. When byte pfs+0x65
 * is nonzero, __osPfsWriteProbe(pfs, 0) must succeed.
 * Then up to 0x3E rounds (bank = 0..): probe(pfs, bank),
 * read page 0 into a 32-byte buffer, set byte 0 =
 * bank|0x80 and complement bytes 1..31, write it back
 * to page 0 (flag 0), read page 0 into a second buffer
 * and compare all 32 bytes; a mismatch stops the
 * rounds. On a match with bank > 0 it probes bank 0,
 * re-reads page 0 and stops unless byte 0 is still
 * 0x80; bank then increments (also after a bank-0
 * match) and rounds continue below 0x3E. Any probe/
 * read/write error returns that code at once. After
 * the rounds, a nonzero byte pfs+0x65 probes bank 0
 * again; out byte 0x1A = bank, u16 out+0x18 =
 * (u16 buf+0x18 & 0xFFFE) | (bank > 0), byte out+0x1B
 * = byte buf+0x1B, __osPfsCheckSum(out, out+0x1C,
 * out+0x1E), out is written (flag 1) to pages 1, 3, 4
 * and 6, page 1 is read back and compared with out:
 * 0 on equality, 0xA on mismatch.
 */

#ifdef NON_MATCHING
s32 __osPfsRepairId(char *pfs, char *buf, char *out) {
    char page[0x20];
    char verify[0x20];
    s32 bank = 0;
    s32 ret;
    s32 i;
    static u16 pages[4] = {1, 3, 4, 6};

    *(s32 *)out = -1;
    *(s32 *)(out + 4) = osGetCount();
    *(s32 *)(out + 8) = *(s32 *)(buf + 8);
    *(s32 *)(out + 0xC) = *(s32 *)(buf + 0xC);
    *(s32 *)(out + 0x10) = *(s32 *)(buf + 0x10);
    *(s32 *)(out + 0x14) = *(s32 *)(buf + 0x14);
    if ((u8)pfs[0x65] != 0) {
        ret = __osPfsWriteProbe(pfs, 0);
        if (ret != 0) {
            return ret;
        }
    }
    for (;;) {
        ret = __osPfsWriteProbe(pfs, bank & 0xFF);
        if (ret != 0) {
            return ret;
        }
        ret = __osPfsReadRam(*(s32 *)(pfs + 4), *(s32 *)(pfs + 8), 0,
                             page);
        if (ret != 0) {
            return ret;
        }
        page[0] = bank | 0x80;
        for (i = 1; i < 0x20; i++) {
            page[i] = ~page[i];
        }
        ret = __osPfsWriteRam(*(s32 *)(pfs + 4), *(s32 *)(pfs + 8), 0,
                              page, 0);
        if (ret != 0) {
            return ret;
        }
        ret = __osPfsReadRam(*(s32 *)(pfs + 4), *(s32 *)(pfs + 8), 0,
                             verify);
        if (ret != 0) {
            return ret;
        }
        for (i = 0; i < 0x20; i++) {
            if (verify[i] != page[i]) {
                break;
            }
        }
        if (i != 0x20) {
            break;
        }
        if (bank > 0) {
            ret = __osPfsWriteProbe(pfs, 0);
            if (ret != 0) {
                return ret;
            }
            ret = __osPfsReadRam(*(s32 *)(pfs + 4),
                                 *(s32 *)(pfs + 8), 0, page);
            if (ret != 0) {
                return ret;
            }
            if ((u8)page[0] != 0x80) {
                break;
            }
        }
        bank++;
        if (bank >= 0x3E) {
            break;
        }
    }
    if ((u8)pfs[0x65] != 0) {
        ret = __osPfsWriteProbe(pfs, 0);
        if (ret != 0) {
            return ret;
        }
    }
    out[0x1A] = bank;
    *(u16 *)(out + 0x18) =
        (*(u16 *)(buf + 0x18) & 0xFFFE) | (bank > 0 ? 1 : 0);
    out[0x1B] = buf[0x1B];
    __osPfsCheckSum(out, (u16 *)(out + 0x1C), (u16 *)(out + 0x1E));
    for (i = 0; i < 4; i++) {
        ret = __osPfsWriteRam(*(s32 *)(pfs + 4), *(s32 *)(pfs + 8),
                              pages[i], out, 1);
        if (ret != 0) {
            return ret;
        }
    }
    ret = __osPfsReadRam(*(s32 *)(pfs + 4), *(s32 *)(pfs + 8), 1,
                         page);
    if (ret != 0) {
        return ret;
    }
    for (i = 0; i < 0x20; i++) {
        if (page[i] != out[i]) {
            return 0xA;
        }
    }
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f786B0/__osPfsRepairId.s")
#endif
