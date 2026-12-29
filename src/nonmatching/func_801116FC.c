/* NON_MATCHING candidate (wave184 w5) -- NOT matched. Piece: src/f7C1E0.c.
 * Best known diff: ~24 words at -O3 (docs/near-misses.md wave 151).
 *
 * __alAddEvent [tentative identification,
 * docs/libultra-identification.md]
 * void func_801116FC(void *queue, s16 *evt, s32 delta)
 * (prototype: include/prototypes.h:1126; evt is really a 16-byte
 * event record, s16* is the modal converted-decl type.)
 *
 * Inserts a timed event into a delta-time queue (74 call sites
 * across the audio code). Under interrupt mask (func_801021C0(1),
 * restored on every exit): takes a node from the queue's free list
 * (silently drops the event if none), unlinks it
 * (func_80107D70), copies the 16-byte event into node+0xC
 * (func_80115780 is bcopy-order: src, dst, n), then walks the
 * sorted list subtracting each node's delta until the insertion
 * point: the new node gets the remaining delta, the following
 * node's delta is reduced by it, and the node is linked in
 * (func_80107DA0(node, prevSlot), where prevSlot is &queue->head
 * for the first node and &prev->next afterwards -- hence the two
 * different offsets). delta == 0x7FFFFFFF means "immediate": at
 * the tail the node delta becomes 0 instead of 0x7FFFFFFF.
 */

/* Local views; move to include/structs.h on integrate. */
typedef struct ALEventNode {
    struct ALEventNode *next; /* +0x00 */
    s32 unk04;                /* +0x04 */
    s32 delta;                /* +0x08 delta time to this event */
    u8 event[16];             /* +0x0C copied event record */
} ALEventNode;                /* size 0x1C */

typedef struct {
    ALEventNode *freeList;    /* +0x00 */
    s32 unk04;                /* +0x04 */
    ALEventNode *head;        /* +0x08 first queued event */
} ALEventQueue;

#ifdef NON_MATCHING
void func_801116FC(void *queueArg, s16 *evt, s32 delta) {
    ALEventQueue *queue = (ALEventQueue *)queueArg;
    ALEventNode *node;
    ALEventNode **prevSlot;
    s32 oldMask = func_801021C0(1);
    s32 immediate = (delta == 0x7FFFFFFF);

    node = queue->freeList;
    if (node == NULL) {
        func_801021C0(oldMask);
        return;
    }
    func_80107D70((char *)node);
    func_80115780((u8 *)evt, node->event, 0x10);

    prevSlot = &queue->head;
    for (;;) {
        ALEventNode *cur = *prevSlot;
        if (cur == NULL) {
            node->delta = immediate ? 0 : delta;
            func_80107DA0((char *)node, (char **)prevSlot);
            break;
        }
        if (delta < cur->delta) {
            node->delta = delta;
            cur->delta -= delta;
            func_80107DA0((char *)node, (char **)prevSlot);
            break;
        }
        delta -= cur->delta;
        prevSlot = &cur->next;
    }
    func_801021C0(oldMask);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f7C1E0/func_801116FC.s")
#endif
