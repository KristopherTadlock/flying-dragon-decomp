/* __osPopThread [high confidence]
 * OSThread *__osPopThread(OSThread **queue)
 * Removes and returns the head thread: v0=*queue; *queue=v0->next. 16 bytes; 2-diff near miss in C.
 * Asm-only: Handwritten thread unit (see __osEnqueueThread). */
#pragma GLOBAL_ASM("asm/nonmatchings/f75F70/__osPopThread.s")
