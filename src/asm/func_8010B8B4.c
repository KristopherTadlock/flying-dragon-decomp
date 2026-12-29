/* __osPostEvent (probable) [medium confidence]
 * void __osSendEventMesg(s32 eventOffset)
 * Posts the message registered for an event: eventOffset indexes the event-state table at D_8020D550 (queue ptr + message); if the queue exists and is not full, enqueues the message (validCount/first/msgCount/msg fields) and, if a thread is blocked on it, pops it (__osPopThread) and puts it on the run queue (__osEnqueueThread). Only caller is __osException, with offsets 0x00..0x70. Its extent also contains __osException FP tail (.L8010B968) after its own jr $s2.
 * Asm-only: Called from exception context; $s2 holds return address, no normal frame. */
#pragma GLOBAL_ASM("asm/nonmatchings/f75F70/__osSendEventMesg.s")
