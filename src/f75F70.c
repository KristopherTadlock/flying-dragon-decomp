#include "common.h"

/* __osException [high confidence]
 * void func_8010B370(void) (exception entry, never returns normally)
 * General exception/interrupt handler. Entry stub jumps to D_8010B380; saves all GPRs, HI/LO, Status/Cause/EPC and (if the thread used FP) FCR31 + FP regs into the running thread context (via scratch D_8020EC00), decodes Cause, services timer/PI/SI/AI/VI/SP/DP interrupts and software interrupts by posting events through func_8010B8B4, handles syscall/FP-exception paths, then reschedules via func_8010BA9C/func_8010BAF4. NOTE: its FP-exception tail at .L8010B968 physically lies inside func_8010B8B4 extent; keep extents exactly as inventoried.
 * Asm-only: Runs in exception context with $k0/$k1, eret, COP0/COP1 state; no C ABI. */
#pragma GLOBAL_ASM("asm/nonmatchings/f75F70/func_8010B370.s")

/* __osPostEvent (probable) [medium confidence]
 * void func_8010B8B4(s32 eventOffset)
 * Posts the message registered for an event: eventOffset indexes the event-state table at D_8020D550 (queue ptr + message); if the queue exists and is not full, enqueues the message (validCount/first/msgCount/msg fields) and, if a thread is blocked on it, pops it (func_8010BAE4) and puts it on the run queue (func_8010BA9C). Only caller is __osException, with offsets 0x00..0x70. Its extent also contains __osException FP tail (.L8010B968) after its own jr $s2.
 * Asm-only: Called from exception context; $s2 holds return address, no normal frame. */
#pragma GLOBAL_ASM("asm/nonmatchings/f75F70/func_8010B8B4.s")

/* __osEnqueueAndYield [high confidence]
 * void func_8010B99C(OSThread **queue) (never returns to caller)
 * Saves callee-saved GPRs, $gp/$sp/$fp/$ra and (if FP used) FCR31 + $fs0-$fs5 into the running thread (__osRunningThread), records resume PC/status/interrupt masks in its context, enqueues it on *queue if queue is non-NULL, then tail-jumps to the dispatcher func_8010BAF4. Callers pass &D_80134318 (run queue) or a queue head field.
 * Asm-only: Context switch: saves/restores register state C cannot name. */
#pragma GLOBAL_ASM("asm/nonmatchings/f75F70/func_8010B99C.s")

/* __osEnqueueThread [high confidence]
 * void func_8010BA9C(OSThread **queue, OSThread *thread)
 * Inserts thread into the priority-ordered queue (thread->priority at +4, next at +0; queue back-pointer stored at thread+8). Plain list code, but part of the handwritten thread-asm unit; near-miss history says C/TU attempts resisted (27 diffs).
 * Asm-only: Handwritten thread unit; exact scheduling of loads is the match, keep asm. */
#pragma GLOBAL_ASM("asm/nonmatchings/f75F70/func_8010BA9C.s")

/* __osPopThread [high confidence]
 * OSThread *func_8010BAE4(OSThread **queue)
 * Removes and returns the head thread: v0=*queue; *queue=v0->next. 16 bytes; 2-diff near miss in C.
 * Asm-only: Handwritten thread unit (see func_8010BA9C). */
#pragma GLOBAL_ASM("asm/nonmatchings/f75F70/func_8010BAE4.s")

/* __osDispatchThread [high confidence]
 * void func_8010BAF4(void) (never returns)
 * Pops the head of the run queue D_80134318, makes it the running thread __osRunningThread, restores interrupt masks (Status IM bits + MI mask via D_80136DA0), all GPRs, HI/LO, EPC, and FP state if used, then eret. Trailing alabel D_8010BC70 (jal osDestroyThread) is a separate idle-entry fragment inside the extent; preserve verbatim.
 * Asm-only: eret + full context restore; no C equivalent. */
#pragma GLOBAL_ASM("asm/nonmatchings/f75F70/func_8010BAF4.s")
