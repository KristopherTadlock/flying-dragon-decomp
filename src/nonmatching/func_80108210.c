/* NON_MATCHING candidate (wave196 w4) -- NOT matched. Piece: src/f72970.c.
 * __alInitSynth (func_80108210, renames.json; libultra
 * audio, tentative). Unspecified s32 prototype in
 * prototypes.h; asm return value is leftover state, clean
 * C returns 0. Initialises a synth from a config: zeroes
 * words +0/+0x1C/+0x20, copies config words +4/+0x18/+0x10
 * to +0x3C/+0x44/+0x24 and sets word +0x48 = 0xA0, with
 * heap = word config+0x14. Allocates one 0x1C object
 * (func_8010EFA0 on it, stored at +0x38), one 0x4C object
 * at +0x34 with word +0x40 = 1, then func_8010F038 on it
 * with a config-word+4-sized allocation; one 0x20 object
 * at +0x30, then func_8010EFE4 on it likewise. When config
 * byte +0x1C is nonzero, alSynAllocFX(synth, 0, config,
 * heap), else func_8010F7E0(word +0x30, 2, word +0x34);
 * either way words +4/+8/+0xC/+0x10/+0x14/+0x18 are
 * zeroed. Allocates config-word+4 voices of 0xDC: each is
 * __alLink'ed onto synth+4, word +8 zeroed, sub-objects
 * at +0x10/+0x58/+0x8C initialised by func_8010F114
 * (with word +0x24 and heap), func_8010F930(., 1, 0),
 * func_8010F08C, func_80110480(., 1, voice+0x10),
 * func_8010F1BC, func_80110894(., 1, voice+0x58) and
 * func_801113E0(word +0x34, 2, voice+0x8C), and word +0xC
 * points at voice+0x8C. func_801114F0(first allocation, 1,
 * word +0x30), then config-word+8 nodes of 0x1C are pushed
 * onto the list at word +0x2C and word +0x28 = heap.
 * alHeapAlloc is called as (0, 0, heap, count, size)
 * throughout, matching prototypes.h.
 */

#ifdef NON_MATCHING
s32 __alInitSynth(char *synth, char *config) {
    char *heap = *(char **)(config + 0x14);
    char *first;
    char *voice;
    char *node;
    s32 i;

    *(s32 *)synth = 0;
    *(s32 *)(synth + 0x20) = 0;
    *(s32 *)(synth + 0x1C) = 0;
    *(s32 *)(synth + 0x3C) = *(s32 *)(config + 4);
    *(s32 *)(synth + 0x48) = 0xA0;
    *(s32 *)(synth + 0x44) = *(s32 *)(config + 0x18);
    *(s32 *)(synth + 0x24) = *(s32 *)(config + 0x10);
    first = alHeapAlloc(0, 0, heap, 1, 0x1C);
    func_8010EFA0(first);
    *(char **)(synth + 0x38) = first;
    *(char **)(synth + 0x34) = alHeapAlloc(0, 0, heap, 1, 0x4C);
    *(s32 *)(synth + 0x40) = 1;
    func_8010F038(*(char **)(synth + 0x34),
                  (s32)alHeapAlloc(0, 0, heap, *(s32 *)(config + 4), 4),
                  *(s32 *)(config + 4));
    *(char **)(synth + 0x30) = alHeapAlloc(0, 0, heap, 1, 0x20);
    func_8010EFE4(*(char **)(synth + 0x30),
                  (s32)alHeapAlloc(0, 0, heap, *(s32 *)(config + 4), 4),
                  *(s32 *)(config + 4));
    if ((u8)config[0x1C] != 0) {
        alSynAllocFX(synth, 0, config, heap);
    } else {
        func_8010F7E0(*(char **)(synth + 0x30), 2,
                      *(s32 *)(synth + 0x34));
    }
    *(s32 *)(synth + 4) = 0;
    *(s32 *)(synth + 8) = 0;
    *(s32 *)(synth + 0x14) = 0;
    *(s32 *)(synth + 0x18) = 0;
    *(s32 *)(synth + 0xC) = 0;
    *(s32 *)(synth + 0x10) = 0;
    voice = alHeapAlloc(0, 0, heap, *(s32 *)(config + 4), 0xDC);
    for (i = 0; i < *(s32 *)(config + 4); i++) {
        __alLink(voice, (char **)(synth + 4));
        *(s32 *)(voice + 8) = 0;
        func_8010F114((void *)(voice + 0x10),
                      (void *)*(s32 *)(synth + 0x24), (s32)heap);
        func_8010F930(voice + 0x10, 1, NULL);
        func_8010F08C(voice + 0x58, (s32)heap);
        func_80110480(voice + 0x58, 1, voice + 0x10);
        func_8010F1BC(voice + 0x8C, (s32)heap);
        func_80110894(voice + 0x8C, 1, voice + 0x58);
        func_801113E0(*(char **)(synth + 0x34), 2,
                      (s32)(voice + 0x8C));
        *(char **)(voice + 0xC) = voice + 0x8C;
        voice += 0xDC;
    }
    func_801114F0(first, 1, *(s32 *)(synth + 0x30));
    node = alHeapAlloc(0, 0, heap, *(s32 *)(config + 8), 0x1C);
    *(s32 *)(synth + 0x2C) = 0;
    for (i = 0; i < *(s32 *)(config + 8); i++) {
        *(s32 *)node = *(s32 *)(synth + 0x2C);
        *(char **)(synth + 0x2C) = node;
        node += 0x1C;
    }
    *(char **)(synth + 0x28) = heap;
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f72970/__alInitSynth.s")
#endif
