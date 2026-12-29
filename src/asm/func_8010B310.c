/* __osRestoreInt [high confidence]
 * void __osRestoreInt(s32 savedIE)
 * ORs the saved IE bit back into Status (mtc0 $12). Only the IE bit is expected in the argument; other bits would be ORed in verbatim.
 * Asm-only: Privileged Status access. */
#pragma GLOBAL_ASM("asm/nonmatchings/f75EF0/__osRestoreInt.s")
