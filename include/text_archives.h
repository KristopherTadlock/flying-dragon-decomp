/* Flying Dragon (N64 USA) -- nested text archives, wave 191 w3.
 * Suggested integration: include/text_archives.h alongside
 * include/charset_font.h (wave 188, LzToken and the glyph codes).
 * See docs/data-text-archives.md.
 *
 * FORMAT (consumer gameLoadTextArchiveStream, func_800C21BC).
 * The directory D_8012D0E4 (ROM 0x97CE4, 12 entries) holds
 * {rom_start, rom_end} pairs.  An outer archive is not itself
 * compressed: it is DMA'd raw and begins with an inner pair table
 * of {offset, size} u32 BE pairs, offset relative to the archive
 * start; the first offset is the table size in bytes and the
 * inner streams tile consecutively from there.  Each inner extent
 * is one headerless-LZ stream (gameLzDecompress, wave 188)
 * decompressing to a u16 BE glyph-code stream.  6-14 zero slack
 * bytes follow the last inner stream, to the directory-given end.
 * The 12 archives tile ROM 0x4A3830-0x4CEA70 contiguously;
 * directory order is not ROM order (archive 7 sits between 9
 * and 10).  gameSetTextArchiveStream maps its selector through
 * D_8012D144 to a directory index and passes the low 14 bits of
 * its code argument as the inner stream index.
 *
 * INNER CODES.  Glyph codes are {palette, index} as in wave 188
 * (palette 0, index <= 0x1C3 in every archive stream).  The
 * typewriter interpreter func_800C2360 intercepts escapes before
 * the drawer (jump tables jtbl_801359DC, 0xFF41-0xFF80, and
 * jtbl_801359A0, 0xFFF0-0xFFFE):
 *   0xFFF9/FFFA space / wide space, 0xFFFD next row (drawer)
 *   0xFFFB wait for input (blinking prompt, func_800C2FA0; the
 *          drawer alone would read it as advance-2)
 *   0xFFFC end of stream (exactly one, last, in all 1,818)
 *   0xFF61 set current palette mask 0x8000 (palette 8)
 *   0xFF62 set current palette mask 0x9000 (palette 9)
 *   0xFF63 restore caller-supplied palette mask
 *   0xFF70 / 0xFFF0 splice archive 5 stream D_802092F8 (item name)
 *   0xFFF3 splice archive 5 stream D_802092FC (second item name)
 *   0xFF71 splice the 6-glyph player name (func_800C2AB8)
 *   0xFF73 numeric substitution; one parameter code follows
 *          (values 0-5, 7-10 in the data; selects via a table at
 *          D_8012CDE, formatted by func_800C3284)
 *   0xFFF2 two parameter codes follow and are skipped by the
 *          interpreter; their semantics are unproven
 * Spliced streams are terminated with 0xFF80, which pops back to
 * the outer stream (gameCopyTextArchiveStream appends it); 0xFF80
 * itself never occurs in the archive data.  Other interpreter
 * escapes (0xFF41/4F/50/51 sound, 0xFF60 no-op, 0xFF72 glyph-entry
 * lookup, 0xFF75/76 archive 0 splice, 0xFFF1 sound with parameter,
 * 0xFFFE row start) do not occur in these archives.
 */
#ifndef FD_TEXT_ARCHIVES_H
#define FD_TEXT_ARCHIVES_H

#include "charset_font.h" /* LzToken, FD_GLYPH_* */

#define FD_TEXT_WAIT            0xFFFB
#define FD_TEXT_PALETTE8        0xFF61
#define FD_TEXT_PALETTE9        0xFF62
#define FD_TEXT_PALETTE_RESTORE 0xFF63
#define FD_TEXT_ITEM_NAME       0xFF70
#define FD_TEXT_ITEM_NAME_ALT   0xFFF0
#define FD_TEXT_ITEM_NAME2      0xFFF3
#define FD_TEXT_PLAYER_NAME     0xFF71
#define FD_TEXT_NUMBER          0xFF73 /* + 1 parameter code */
#define FD_TEXT_ESC_FFF2        0xFFF2 /* + 2 parameter codes */

/* Directory entry D_8012D0E4[i]: ROM extent of archive i. */
typedef struct TextArchiveEntry {
    u32 rom_start;
    u32 rom_end;
} TextArchiveEntry;

/* Inner pair-table entry at the head of an archive: the LZ stream
 * for one glyph-code stream, offset from the archive start. */
typedef struct TextStreamEntry {
    u32 offset;
    u32 size;           /* compressed bytes, incl. zero trailing */
} TextStreamEntry;

/* Summary of one converted archive, as emitted in
 * generated/text_archives.inc.c. */
typedef struct TextArchiveInfo {
    u32 rom;
    u32 end;
    u16 stream_count;
    u8 slack_bytes;     /* zero bytes after the last inner stream */
} TextArchiveInfo;

/* Summary of one converted inner stream. */
typedef struct TextStreamInfo {
    u8 archive;
    u16 index;
    u32 offset;         /* from archive start */
    u32 size;           /* compressed bytes */
    u32 declared_size;  /* decompressed bytes (LZ header) */
    u32 token_count;    /* excluding any extra token */
    u16 code_count;     /* structured codes, params folded in */
} TextStreamInfo;

#endif /* FD_TEXT_ARCHIVES_H */
