/* NON_MATCHING candidate (wave190 w4) -- NOT matched. Piece: src/f15A30.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Audio DMA node cache (semantics confident, wave189 w4 read).
 * u32 gameAudioDmaCacheFetch(s32 addr, s32 len)
 * PROTOTYPE FIX REQUIRED ON INTEGRATION: include/prototypes.h
 * currently declares `void gameAudioDmaCacheFetch(void);` -- that one line
 * must become `u32 gameAudioDmaCacheFetch(s32, s32);` for this clean C to
 * compile in the piece. Validated here against a corrected copy
 * of prototypes.h in the build directory only. The incoming a2
 * is stored to the stack in the asm and never read.
 * D_801FE388 (DMA message array) is not in include/globals.h,
 * local extern below; gameAudioDmaCache is a header struct, cast to
 * char* at the use site.
 *
 * Cache head gameAudioDmaCache: +4 used-node list, +8 free-node list.
 * Node: +0 next, +4 prev, +8 start addr, +C last-use stamp
 * (gameAudioDmaStamp), +0x10 buffer. Searches the used list for a node
 * with start <= addr and start+0x1000 >= addr+len; on a hit,
 * stamps it and returns osVirtualToPhysical(buffer+addr-start).
 * On a miss, takes a free node (returning the first used node's
 * buffer + 0x80000000 if none -- the asm dereferences the used
 * head even if it is null), unlinks it from the free list,
 * links it into the used list after the last too-small node
 * (or at the head), sets start to addr&~1, stamps it, DMAs
 * 0x1000 bytes from the even address into its buffer via
 * osPiStartDma (message slot D_801FE388+24*gameAudioDmaMsgIndex++,
 * queue &gameAudioDmaMsgQueue), and returns
 * osVirtualToPhysical(buffer)+(addr&1).
 */

extern char D_801FE388[];

#ifdef NON_MATCHING
u32 gameAudioDmaCacheFetch(s32 addr, s32 len) {
    char *cache = (char *)&gameAudioDmaCache;
    char *node = *(char **)(cache + 4);
    char *prev = 0;
    s32 odd;
    s32 aligned;
    char *msg;

    while (node != 0) {
        s32 start = *(s32 *)(node + 8);
        if (addr < start) {
            break;
        }
        if (start + 0x1000 < addr + len) {
            prev = node;
            node = *(char **)node;
            continue;
        }
        *(u32 *)(node + 0xC) = gameAudioDmaStamp;
        return osVirtualToPhysical(
            (u32)(*(char **)(node + 0x10) + addr - start));
    }
    node = *(char **)(cache + 8);
    if (node == 0) {
        return (u32)*(char **)(*(char **)(cache + 4) + 0x10)
            + 0x80000000;
    }
    *(char **)(cache + 8) = *(char **)node;
    __alUnlink(node);
    if (prev != 0) {
        __alLink(node, (char **)prev);
    } else {
        char *head = *(char **)(cache + 4);
        *(char **)(cache + 4) = node;
        if (head != 0) {
            *(char **)node = head;
            *(char **)(node + 4) = 0;
            *(char **)(head + 4) = node;
        } else {
            *(char **)node = 0;
            *(char **)(node + 4) = 0;
        }
    }
    odd = addr & 1;
    aligned = addr - odd;
    *(s32 *)(node + 8) = aligned;
    *(u32 *)(node + 0xC) = gameAudioDmaStamp;
    msg = D_801FE388 + 24 * gameAudioDmaMsgIndex;
    gameAudioDmaMsgIndex++;
    osPiStartDma((Struct_80102310S *)msg, 0, 0, aligned,
                 (int)*(char **)(node + 0x10), 0x1000,
                 (int)&gameAudioDmaMsgQueue);
    return osVirtualToPhysical((u32)*(char **)(node + 0x10)) + odd;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f15A30/gameAudioDmaCacheFetch.s")
#endif
