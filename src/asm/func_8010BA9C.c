/* __osEnqueueThread [high confidence]
 * void __osEnqueueThread(OSThread **queue, OSThread *thread)
 * Inserts thread into the priority-ordered queue (thread->priority at +4, next at +0; queue back-pointer stored at thread+8). Plain list code, but part of the handwritten thread-asm unit; near-miss history says C/TU attempts resisted (27 diffs).
 * Asm-only: Handwritten thread unit; exact scheduling of loads is the match, keep asm. */
#pragma GLOBAL_ASM("asm/nonmatchings/f75F70/__osEnqueueThread.s")
