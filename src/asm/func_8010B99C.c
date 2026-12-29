/* __osEnqueueAndYield [high confidence]
 * void __osEnqueueAndYield(OSThread **queue) (never returns to caller)
 * Saves callee-saved GPRs, $gp/$sp/$fp/$ra and (if FP used) FCR31 + $fs0-$fs5 into the running thread (D_80134320), records resume PC/status/interrupt masks in its context, enqueues it on *queue if queue is non-NULL, then tail-jumps to the dispatcher __osDispatchThread. Callers pass &__osRunQueue (run queue) or a queue head field.
 * Asm-only: Context switch: saves/restores register state C cannot name. */
#pragma GLOBAL_ASM("asm/nonmatchings/f75F70/__osEnqueueAndYield.s")
