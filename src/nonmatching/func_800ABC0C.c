/* NON_MATCHING candidate (wave185 w4) -- NOT matched. Piece: src/f15A30.c.
 * Best known diff: 6 (docs/near-misses.md waves 119-123, plateau).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void gameLoadSoundBankEntry(u8 arg0, u8 arg1)   (prototype: include/prototypes.h)
 *
 * Loads a bank/sequence pair: the 12-byte entry at
 * D_80129664 + arg1*12 holds {start, end, arg} and the slot at
 * D_801FE340 + arg0*4 holds the destination pointer. Copies/loads
 * via gameRomDmaRead(start, slot, end-start), then
 * alBnkfNew(slot, entry->arg). The sequence object at
 * *(slot+4)+0xC is stored to gameSoundBanks[arg0]; its s16 count at
 * +0xE bounds a loop converting each pointer at seq+0x10+i*4 via
 * alSndpAllocate(&gameSndPlayer, ptr) into the s16 buffer
 * gameSoundIds[arg0]. Count and seq are re-read every iteration in
 * the asm (unsigned compare against the sign-extended count).
 * D_80129664 is not in include/globals.h yet -- local extern below.
 */

extern s32 D_80129664[]; /* header gap; 12-byte entries */

#ifdef NON_MATCHING
void gameLoadSoundBankEntry(u8 arg0, u8 arg1) {
    s32 *entry = &D_80129664[(arg1 & 0xFF) * 3];
    s32 *slot = (s32 *)((char *)&D_801FE340 + (arg0 & 0xFF) * 4);
    char **seqSlot = (char **)((char *)&gameSoundBanks + (arg0 & 0xFF) * 4);
    s16 **bufSlot = &gameSoundIds[arg0 & 0xFF];
    char *seq;
    s32 i;
    gameRomDmaRead(entry[0], *slot, entry[1] - entry[0]);
    alBnkfNew((void *)*slot, entry[2]);
    seq = *(char **)(*(char **)(*slot + 4) + 0xC);
    *seqSlot = seq;
    for (i = 0; (u32)i < (u32)*(s16 *)(seq + 0xE); i++) {
        (*bufSlot)[i] = (s16)alSndpAllocate((char *)&gameSndPlayer,
                                           *(char **)(seq + 0x10 + i * 4));
        seq = *seqSlot;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f15A30/gameLoadSoundBankEntry.s")
#endif
