/* NON_MATCHING candidate (wave190 w4) -- NOT matched. Piece: src/fF4C4.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800A5460(void)
 * (definition matches include/prototypes.h. D_8016B43C is not
 * in include/globals.h, local extern below; func_800A2B58,
 * func_800A3540 and func_800A3A24 have no prototype, local
 * externs below. Jump-table case order read from ROM
 * jtbl_80134B68: op 1 is the return case, ops 2..14 call in
 * the order below, op 15 falls through to the next word.)
 *
 * Bytecode-stream interpreter over the u16 stream at
 * D_8016B434. Each word goes to D_8016B438; while its top
 * nibble (op) is nonzero, op is stored to D_8016B43C, the
 * stream pointer advances, D_8016B438 becomes the low 12
 * bits, and op dispatches: op 1 sets D_8016B454 to
 * max(1, operand - D_8016B430 + 1) and returns it; ops 2..14
 * call the handlers below (which advance the stream
 * themselves); op 15 does nothing. When a word with op 0 is
 * reached, D_8016B454 is set to -1 and 0 is returned.
 */

extern s16 D_8016B43C;
extern void func_800A2B58(void);
extern void func_800A3540(void);
extern void func_800A3A24(void);

#ifdef NON_MATCHING
s32 func_800A5460(void) {
    for (;;) {
        u16 word = *D_8016B434;
        s32 op;

        D_8016B438 = word;
        if ((word & 0xF000) == 0) {
            break;
        }
        op = word >> 12;
        D_8016B43C = op;
        D_8016B434++;
        D_8016B438 = word & 0xFFF;
        switch (op) {
        case 1: {
            s32 n = D_8016B438 - D_8016B430 + 1;
            if (n <= 0) {
                n = 1;
            }
            D_8016B454 = n;
            return n;
        }
        case 2: func_800A2A18(); break;
        case 3: func_800A2B58(); break;
        case 4: func_800A30D0(); break;
        case 5: func_800A3138(); break;
        case 6: func_800A31E0(); break;
        case 7: func_800A32C0(); break;
        case 8: func_800A3370(); break;
        case 9: func_800A3378(); break;
        case 10: func_800A34E4(); break;
        case 11: func_800A3508(); break;
        case 12: func_800A3540(); break;
        case 13: func_800A3A24(); break;
        case 14: func_800A3E44(); break;
        default: break;
        }
    }
    D_8016B454 = -1;
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/fF4C4/func_800A5460.s")
#endif
