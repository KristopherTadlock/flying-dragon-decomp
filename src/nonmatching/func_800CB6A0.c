/* NON_MATCHING candidate (wave192 w4) -- NOT matched. Piece: src/f355E0.c.
 * Best known diff: none recorded.
 * void func_800CB6A0(s32, u8*) -- matches prototypes.h.
 * Renames checked: gameRomDmaRead is the renamed callee;
 * no renamed global used. D_8012E520 absent from
 * globals.h, local extern s32[] (ROM start/end pair).
 * Prototype conflicts flagged: func_80122324 header is
 * void*(s32) but the first asm call also sets a1 to the
 * ROM start; func_801223E8 header is void(s32), pointer
 * cast below; gameRomDmaRead header is (s32,s32,s32),
 * pointer cast below.
 * For idx >= 0xC8 zeroes the 0x18-byte out record (u16
 * at +8). Otherwise DMA-loads the D_8012E520 table,
 * reads entry idx (8 bytes: offset,size), frees it,
 * DMA-loads that sub-blob, copies 0x18 bytes to out
 * (bytes +8/+9 recombined big-endian into the u16 at
 * +8), and frees it. Zero-size table/blob leaves the
 * buffer NULL and the asm dereferences it anyway.
 */

#ifdef NON_MATCHING
extern s32 D_8012E520[];

void func_800CB6A0(s32 idx, u8 *out) {
    s32 bad = 0;
    s32 i;

    if (idx >= 0xC8) {
        bad = 1;
    } else {
        s32 start = D_8012E520[0];
        s32 size = D_8012E520[1] - start;
        char *table = 0;
        s32 entryOff;
        s32 entrySize;
        char *blob = 0;

        if (size != 0) {
            table = func_80122324(size);
            gameRomDmaRead(start, (s32)table, size);
        }
        entryOff = *(s32 *)(table + idx * 8) + start;
        entrySize = *(s32 *)(table + idx * 8 + 4);
        func_801223E8((s32)table);
        if (entrySize != 0) {
            blob = func_80122324(entrySize);
            gameRomDmaRead(entryOff, (s32)blob, entrySize);
        }
        for (i = 0; i < 8; i++) {
            out[i] = blob[i];
        }
        *(u16 *)(out + 8) = (blob[8] << 8) + (u8)blob[9];
        for (i = 0xA; i < 0x18; i++) {
            out[i] = blob[i];
        }
        func_801223E8((s32)blob);
    }
    if (bad) {
        for (i = 0; i < 0x18; i++) {
            out[i] = 0;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CB6A0.s")
#endif
