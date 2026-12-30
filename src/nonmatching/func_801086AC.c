/* NON_MATCHING candidate (wave193 w4) -- NOT matched. Piece: src/f732AC.c.
 * Best known diff: none recorded.
 * __alSeqpHandleTempo (renames.json), 464B. No prototype in
 * prototypes.h. ABI caveat: the original is static/IPA --
 * seqp arrives in s7, only event in a1; the clean prototype
 * below is source-level semantics only. func_80108670 (the
 * static tempo setter, matched in f731D0_tu_seq670.c as
 * (f32, Player*)) is declared (char*, f32) here to match the
 * asm registers a0/fa0. __alLink/__alUnlink/osSetIntMask
 * match prototypes.h (osSetIntMask unspecified there).
 * Handles a MIDI meta tempo event (event+8 == 0xFF,
 * event+9 == 0x51; 24-bit tempo at event+0xB..0xD): sets
 * the new tempo via func_80108670, extracts every type-0x15
 * event from the seqp+0x50 delta list (converting their
 * deltas to cumulative absolute times, the following node
 * absorbing each extracted delta), rescales each extracted
 * delta by newUspt/oldUspt (seqp+0x24 after/before), and
 * reinserts them in delta order into the same list under
 * osSetIntMask(1), splitting the successor's delta.
 */

#ifdef NON_MATCHING
extern void func_80108670(char *, f32);

void __alSeqpHandleTempo(char *seqp, char *event) {
    s32 oldUspt;
    char *extracted;
    char *node;
    s32 cumulative;

    if (((u8 *)event)[8] != 0xFF || ((u8 *)event)[9] != 0x51) {
        return;
    }
    oldUspt = *(s32 *)(seqp + 0x24);
    func_80108670(seqp, (f32)(((u8 *)event)[0xB] << 16 |
                              ((u8 *)event)[0xC] << 8 |
                              ((u8 *)event)[0xD]));
    extracted = NULL;
    cumulative = 0;
    node = *(char **)(seqp + 0x50);
    while (node != NULL) {
        char *next = *(char **)node;
        s32 delta = *(s32 *)(node + 8);

        cumulative += delta;
        if (*(s16 *)(node + 0xC) == 0x15) {
            __alUnlink(node);
            if (extracted != NULL) {
                __alLink(node, (char **)extracted);
            } else {
                *(char **)node = NULL;
                *(char **)(node + 4) = NULL;
                extracted = node;
            }
            *(s32 *)(node + 8) = cumulative;
            if (next != NULL) {
                cumulative -= delta;
                *(s32 *)(next + 8) += delta;
            }
        }
        node = next;
    }
    node = extracted;
    while (node != NULL) {
        char *next = *(char **)node;
        char **slot;
        s32 saved;

        *(s32 *)(node + 8) = *(s32 *)(seqp + 0x24) *
                             (*(s32 *)(node + 8) / oldUspt);
        saved = osSetIntMask(1);
        slot = (char **)(seqp + 0x50);
        for (;;) {
            char *cur = *slot;

            if (cur == NULL) {
                __alLink(node, slot);
                break;
            }
            if (*(s32 *)(node + 8) < *(s32 *)(cur + 8)) {
                *(s32 *)(cur + 8) -= *(s32 *)(node + 8);
                __alLink(node, slot);
                break;
            }
            *(s32 *)(node + 8) -= *(s32 *)(cur + 8);
            slot = (char **)cur;
        }
        osSetIntMask(saved);
        node = next;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f732AC/__alSeqpHandleTempo.s")
#endif
