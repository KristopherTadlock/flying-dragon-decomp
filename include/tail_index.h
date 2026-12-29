/* Flying Dragon (N64 USA) -- main-data tail index tables, wave 187 w3.
 * Proposal only (not yet integrated).
 *
 * The tail segment ROM 0xA55A0-0xA9BE0 (VRAM 0x8013A9A0-0x8013EFE0,
 * VRAM = ROM + 0x80095400) is asset-directory RomRange pair tables
 * (wave 186, include/asset_directory.h) interleaved with the index
 * tables defined here.  Together they tile the tail exactly:
 * 12,800 B of pair tables + 5,184 B here = 17,984 B, no gaps.
 *
 * No code in src/ references any tail address directly; the tail is
 * reached through the pointer arrays below (which point at pair-table
 * and descriptor-array bases/interiors) and presumably through a base
 * pointer held elsewhere.  Consumers are therefore not identified;
 * the typing rests on the internal pointer graph, which is fully
 * consistent (see README / docs/data-tail-index.md):
 *
 *  - 35 triple tables: arrays of TailIndexTriple, each zero-padded to
 *    a 4-byte boundary.  646 triples total.  Field 0 is the entry's
 *    own index in all but two tables (the 0xA7970-group tables repeat
 *    0 at position 4 and lag by one thereafter; 0xA8D50 starts with
 *    {17,0,0}).  Field 1 is -1 in 561/646 entries and equal to field 0
 *    in 84 of the remaining 85.  Field 2 is -1 (284), equal to
 *    field 0 (266), or a small index (96: mostly 0, 3, 5, 13, 14).
 *    This is consistent with a joint/bone index table (self / link /
 *    parent-like fields, -1 = none), but no consumer proves the
 *    semantics, so the fields stay unk*.
 *  - 4 descriptor arrays (82 + 104 + 10 + 84 = 280 entries):
 *    TailIndexDesc {count, pad=0, triples}.  Every non-empty entry's
 *    pointer is the base of one of the 35 triple tables and
 *    count <= that table's length; empty entries are {0, 0, NULL}
 *    (26 of 280).  Shared tables are referenced with varying counts,
 *    i.e. a descriptor selects a prefix of a triple table.
 *  - 6 pointer arrays (16 + 13 + 13 + 14 + 8 + 40 words): kseg0
 *    pointers into the tail (pair tables, descriptor arrays, and
 *    interiors of both) or NULL, except the last array, which points
 *    into main bulk data (0x8012179C-0x8012226C) and ends with
 *    0x80215DE0, 0x80025C00, NULL, NULL.
 *  - ROM 0xA9930-0xA9B40, three typed arrays of unknown purpose:
 *    17 TailS8Row (first all -1; the rest start with -4), 24 + 16
 *    TailCmdPair with constant tags 0xB900031D / 0xB7000000 (the
 *    F3DEX G_SETOTHERMODE_L / G_GEOMETRYMODE opcode bytes; args are
 *    mode/flag-like words, mostly 0x0050xxxx/0x0055xxxx for the B9
 *    array and small bit combinations for B7 -- prebuilt display-list
 *    command templates are a hypothesis, not proven), and 18 u32
 *    values repeating (2, 2, 0, 3, 3, 0).
 */
#ifndef FD_TAIL_INDEX_H
#define FD_TAIL_INDEX_H

#include "types.h" /* s8/u16/u32, FD_STATIC_ASSERT */

typedef struct TailIndexTriple {
    s8 unk0;            /* own index (see header comment) */
    s8 unk1;            /* -1, or == unk0 */
    s8 unk2;            /* -1, == unk0, or a small index */
} TailIndexTriple;      /* 3 bytes; tables zero-padded to 4-byte align */
FD_STATIC_ASSERT(fd_assert_tail_triple_size, sizeof(TailIndexTriple) == 3);

typedef struct TailIndexDesc {
    u16 count;                  /* triples used, <= table length */
    u16 pad;                    /* always 0 */
    const TailIndexTriple *triples; /* table base; NULL iff count == 0 */
} TailIndexDesc;                /* 8 bytes on the 32-bit target */
FD_STATIC_ASSERT(fd_assert_tail_desc_size,
                 sizeof(TailIndexDesc) == 8 || sizeof(void *) != 4);

typedef struct TailS8Row {
    s8 v[8];
} TailS8Row;                    /* 8 bytes */
FD_STATIC_ASSERT(fd_assert_tail_s8row_size, sizeof(TailS8Row) == 8);

typedef struct TailCmdPair {
    u32 tag;            /* constant per array: 0xB900031D or 0xB7000000 */
    u32 arg;
} TailCmdPair;          /* 8 bytes */
FD_STATIC_ASSERT(fd_assert_tail_cmdpair_size, sizeof(TailCmdPair) == 8);

#endif /* FD_TAIL_INDEX_H */
