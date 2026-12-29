/* __osPopThread [high confidence]
 * OSThread *func_8010BAE4(OSThread **queue)
 * Removes and returns the head thread: v0=*queue; *queue=v0->next. 16 bytes; 2-diff near miss in C.
 * Asm-only: Handwritten thread unit (see func_8010BA9C). */
#pragma GLOBAL_ASM("asm/nonmatchings/f75F70/func_8010BAE4.s")
