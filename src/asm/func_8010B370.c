/* __osException [high confidence]
 * void __osException(void) (exception entry, never returns normally)
 * General exception/interrupt handler. Entry stub jumps to D_8010B380; saves all GPRs, HI/LO, Status/Cause/EPC and (if the thread used FP) FCR31 + FP regs into the running thread context (via scratch D_8020EC00), decodes Cause, services timer/PI/SI/AI/VI/SP/DP interrupts and software interrupts by posting events through __osSendEventMesg, handles syscall/FP-exception paths, then reschedules via __osEnqueueThread/__osDispatchThread. NOTE: its FP-exception tail at .L8010B968 physically lies inside __osSendEventMesg extent; keep extents exactly as inventoried.
 * Asm-only: Runs in exception context with $k0/$k1, eret, COP0/COP1 state; no C ABI. */
#pragma GLOBAL_ASM("asm/nonmatchings/f75F70/__osException.s")
