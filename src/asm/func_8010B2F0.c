/* __osDisableInt [high confidence]
 * s32 func_8010B2F0(void)
 * Clears the IE bit in Status (mfc0/mtc0 $12) and returns the previous IE bit (0/1) for later restore. 27 callers, paired with func_8010B310.
 * Asm-only: Privileged Status access; atomicity. */
#pragma GLOBAL_ASM("asm/nonmatchings/f75EF0/func_8010B2F0.s")
