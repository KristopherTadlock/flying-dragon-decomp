/* NON_MATCHING candidate (wave185 w4) -- NOT matched. Piece: src/f786B0.c.
 *
 * __osPfsGetId [tentative identification,
 * docs/libultra-identification.md]
 * s32 __osPfsGetId(OSPfsView *pfs)
 * (prototype: include/prototypes.h, unspecified.)
 *
 * Reads and validates a controller-pak ID page. If pfs->unk65 is
 * set, __osPfsWriteProbe(pfs->chan, 0) must succeed first. Reads page 1
 * via func_8010E940 (ram read) and verifies its checksums with
 * func_8010DBE4 (__osPfsCheckSum) against the stored sums at
 * id+0x1C/+0x1E. On mismatch, __osPfsRestoreId(pfs, id) decides:
 * error 10 rebuilds the ID via __osPfsRepairId (repair) into a
 * second buffer, other errors return, 0 keeps the read ID. If bit
 * 0 of the u16 at id+0x18 is clear the ID is repaired again
 * (in place if it came from the repair buffer, as in the asm) and
 * a still-clear bit returns 11. The accepted ID is copied to
 * pfs+0xC, geometry fields are derived from id[0x1A]/id[0x1B]
 * (unk4C=id[0x1B], unk50=16, unk54=8, unk60=2*b+3, unk58=8*b+8,
 * unk5C=16*b+8, unk64=b), and page 7 is read into pfs+0x2C; that
 * read's status is the return value.
 */

/* Local view; move to include/structs.h on integrate. Only the
 * fields this function touches are named; offsets from asm. */
typedef struct {
    char pad00[0x04];
    s32 chan;                 /* +0x04 */
    s32 bank;                 /* +0x08 */
    u8 id[0x20];              /* +0x0C accepted ID page */
    u8 label[0x20];           /* +0x2C page 7 read here */
    s32 unk4C;                /* +0x4C */
    s32 unk50;                /* +0x50 */
    s32 unk54;                /* +0x54 */
    s32 unk58;                /* +0x58 */
    s32 unk5C;                /* +0x5C */
    s32 unk60;                /* +0x60 */
    u8 unk64;                 /* +0x64 */
    u8 unk65;                 /* +0x65 */
} OSPfsView;

#ifdef NON_MATCHING
s32 __osPfsGetId(OSPfsView *pfs) {
    u8 id[0x20];
    u8 repaired[0x20];
    u8 *cur = id;
    u16 sum, invSum;
    s32 ret;
    u8 b;
    if (pfs->unk65 != 0) {
        ret = __osPfsWriteProbe((char *)pfs->chan, 0);
        if (ret != 0) {
            return ret;
        }
    }
    ret = func_8010E940(pfs->chan, pfs->bank, 1, id);
    if (ret != 0) {
        return ret;
    }
    func_8010DBE4((char *)id, &sum, &invSum);
    if (sum != *(u16 *)(id + 0x1C) || invSum != *(u16 *)(id + 0x1E)) {
        ret = __osPfsRestoreId((char *)pfs, (char *)id);
        if (ret == 10) {
            ret = __osPfsRepairId((char *)pfs, (char *)id, (char *)repaired);
            if (ret != 0) {
                return ret;
            }
            cur = repaired;
        } else if (ret != 0) {
            return ret;
        }
    }
    if ((*(u16 *)(cur + 0x18) & 1) == 0) {
        ret = __osPfsRepairId((char *)pfs, (char *)cur, (char *)repaired);
        if (ret != 0) {
            return ret;
        }
        if ((*(u16 *)(repaired + 0x18) & 1) == 0) {
            return 11;
        }
        cur = repaired;
    }
    func_8010C710(cur, pfs->id, 0x20);
    b = cur[0x1A];
    pfs->unk4C = cur[0x1B];
    pfs->unk50 = 16;
    pfs->unk54 = 8;
    pfs->unk60 = b * 2 + 3;
    pfs->unk58 = b * 8 + 8;
    pfs->unk5C = b * 16 + 8;
    pfs->unk64 = b;
    return func_8010E940(pfs->chan, pfs->bank, 7, pfs->label);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f786B0/__osPfsGetId.s")
#endif
