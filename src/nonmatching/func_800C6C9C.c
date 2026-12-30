/* NON_MATCHING candidate (wave191 w4) -- NOT matched. Piece: src/f313E0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void gameLoadEffectRegistryResources(void) -- prototypes.h has it
 * unspecified (void gameLoadEffectRegistryResources();), definition flagged.
 * func_8011FBA8/func_8011FC78/func_8011F82C are absent from
 * prototypes.h, local unspecified externs below.
 * D_8020A7D4/D_8020A7D8 header list start/end cast to
 * char* as in gameLoadEffectChunk; no global is redeclared.
 *
 * Walks the 0x10-byte record list [D_8020A7D4,
 * D_8020A7D8) with a zeroed stack table of 3 x 103 s32
 * slots. Records with *(s32 *)(rec+4) == 0 are skipped.
 * From flags = *(u16 *)(rec+2): row = (flags & 0x3FF) >>
 * 8, col = flags & 0xFF. If flags & 0x8000: slot =
 * &table[row][col]; if *slot is zero and flags has the
 * mask bit (0x800 if D_8012A084 else 0x400), creates the
 * value with func_8011FBA8 (flags & 0x1000) or
 * func_8011FC78, both called (code+2, col, code+2, col)
 * where code = *(u16 *)rec, and caches it in *slot; if
 * *slot was already set and code & 0x6000, replaces it
 * with func_8011F82C(*slot). Then stores the value at
 * rec+0xC, rewrites flags as (flags & 0x13FF) |
 * (code & 0x6000), and code as code & 0x1FFF. If flags &
 * 0x8000 is clear and *(s32 *)(rec+0xC) is nonzero, that
 * value is cached into table[row][col] instead.
 */

extern s32 func_8011FBA8();
extern s32 func_8011FC78();
extern s32 func_8011F82C();

#ifdef NON_MATCHING
void gameLoadEffectRegistryResources(void) {
    s32 table[3][103];
    s32 mask = D_8012A084 != 0 ? 0x800 : 0x400;
    char *rec;
    s32 i;
    s32 j;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 103; j++) {
            table[i][j] = 0;
        }
    }
    for (rec = (char *)D_8020A7D4; rec != (char *)D_8020A7D8;
         rec += 0x10) {
        u16 flags;
        s32 row;
        s32 col;

        if (*(s32 *)(rec + 4) == 0) {
            continue;
        }
        flags = *(u16 *)(rec + 2);
        row = (flags & 0x3FF) >> 8;
        col = flags & 0xFF;
        if (flags & 0x8000) {
            s32 *slot = &table[row][col];
            s32 value = *slot;

            if (value == 0) {
                if (flags & mask) {
                    s32 code = *(u16 *)rec;
                    if (flags & 0x1000) {
                        value = func_8011FBA8(code + 2, col, code + 2, col);
                    } else {
                        value = func_8011FC78(code + 2, col, code + 2, col);
                    }
                    *slot = value;
                    flags = *(u16 *)(rec + 2);
                }
            } else if (*(u16 *)rec & 0x6000) {
                value = func_8011F82C(value);
                flags = *(u16 *)(rec + 2);
            }
            *(s32 *)(rec + 0xC) = value;
            *(u16 *)(rec + 2) = (flags & 0x13FF) | (*(u16 *)rec & 0x6000);
            *(u16 *)rec &= 0x1FFF;
        } else if (*(s32 *)(rec + 0xC) != 0) {
            table[row][col] = *(s32 *)(rec + 0xC);
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/gameLoadEffectRegistryResources.s")
#endif
