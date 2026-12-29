/* osInvalDCache [high confidence]
 * void func_80102260(void *addr, s32 len)
 * Invalidates the D-cache range: partial edge lines get Hit_Writeback_Inv_D (cache 0x15) so dirty bytes outside the range survive, interior lines Hit_Invalidate_D (0x11); len>=0x2000 invalidates the whole 8 KiB D-cache by index (0x01). No-op for len<=0.
 * Asm-only: cache instruction has no C equivalent. */
#pragma GLOBAL_ASM("asm/nonmatchings/f6CDC0/func_80102260.s")
