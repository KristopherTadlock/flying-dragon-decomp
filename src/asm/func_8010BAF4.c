/* __osDispatchThread [high confidence]
 * void func_8010BAF4(void) (never returns)
 * Pops the head of the run queue D_80134318, makes it the running thread D_80134320, restores interrupt masks (Status IM bits + MI mask via D_80136DA0), all GPRs, HI/LO, EPC, and FP state if used, then eret. Trailing alabel D_8010BC70 (jal func_80114130) is a separate idle-entry fragment inside the extent; preserve verbatim.
 * Asm-only: eret + full context restore; no C equivalent. */
#pragma GLOBAL_ASM("asm/nonmatchings/f75F70/func_8010BAF4.s")
